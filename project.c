#include <stdio.h>
#include <string.h>

typedef struct 
{
    char name[50];
    char phone[20];
    char email[50];
} Contact;
Contact contacts[1000];
int contact_count = 0;

void add_contact() 
{
    printf("name: ");
    scanf("%s", contacts[contact_count].name);
    printf("number: ");
    scanf("%s", contacts[contact_count].phone);
    printf("email: ");
    scanf("%s", contacts[contact_count].email);
    contact_count++;
    printf("Contact added successfully!\n");
}

void delete_contact() 
{
    char name[50];
    printf("Enter the name of the contact to delete: ");
    scanf("%s", name);
    int found = 0;
    for (int i = 0; i < contact_count; i++)
    {
        if (strcmp(contacts[i].name, name) == 0) 
        {
            found = 1;
            for (int j = i; j < contact_count - 1; j++) 
            {
                contacts[j] = contacts[j + 1];
            }
            contact_count--;
            printf("🗑️ you kick his eggs %s\n", name);
            break;
        }
    }
    if (!found)
    {
        printf("❌ 404 not found: %s\n", name);
    }
}

void search_contact() 
{
    char name[50];
    printf("Enter the name of the contact to search: ");
    scanf("%s", name);
    int found = 0;
    for (int i = 0; i < contact_count; i++) 
    {
        if (strcmp(contacts[i].name, name) == 0) 
        {
            found = 1;
            printf("you got it:📌 %s,📞 %s,✉️  %s\n", contacts[i].name, contacts[i].phone, contacts[i].email);
            break;
        }
    }
    if (!found) 
    {
        printf("❌ 404 not found: %s\n", name);
    }
}

void show_all() 
{
    if (contact_count == 0)
    {
        printf("😢 You have no friends\n");
        return;
    }
    for (int i = 0; i < contact_count; i++)
    {
        printf("Contact 📌 %d: %s,📞 %s,✉️ %s\n", i + 1, contacts[i].name, contacts[i].phone, contacts[i].email);
    }
}

void modify_contact()
{
    char name[50];
    printf("Enter the name of the contact to modify: ");
    scanf("%s", name);
    int found = 0;
    for (int i = 0; i < contact_count; i++)
    {
        if (strcmp(contacts[i].name, name) == 0)
        {
            found = 1;  
            printf("\n--- Contact Found ---\n");
            printf("Name: %s\n", contacts[i].name);
            printf("Phone: %s\n", contacts[i].phone);
            printf("Email: %s\n", contacts[i].email);
            printf("\nWhat do you want to modify?\n");
            printf(" 1️⃣  Name\n");
            printf(" 2️⃣  Phone\n");
            printf(" 3️⃣  Email\n");
            printf(" 0️⃣  Cancel\n");
            printf("-------------------------\n");
            printf("Choose an option: ");
            int option;
            scanf("%d", &option);
            switch(option)
            {
                case 1:
                    printf("Enter new name: ");
                    scanf("%s", contacts[i].name);
                    printf("Name updated successfully!\n");
                    break;
                case 2:
                    printf("Enter new phone: ");
                    scanf("%s", contacts[i].phone);
                    printf("Phone updated successfully!\n");
                    break;
                case 3:
                    printf("Enter new email: ");
                    scanf("%s", contacts[i].email);
                    printf("Email updated successfully!\n");
                    break;
                case 0:
                    printf("Modification cancelled.\n");
                    break;
                default:
                    printf("❌ Invalid option.\n");
                    return;
            }
            printf("\n--- Updated Contact ---\n");
            return;
        } 
    }
    if (!found) 
    {
        printf("❌ 404 not found: %s\n", name);
    }
}

int main() 
{
    int choice;

    while (1) {
        printf("\n===== Contact Manager =====\n");
        printf("1️⃣  Add contact\n");
        printf("2️⃣  Delete contact\n");
        printf("3️⃣  Search contact\n");
        printf("4️⃣  Show all contacts\n");
        printf("5️⃣  Modify contact\n");
        printf("0️⃣  Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: add_contact(); break;
            case 2: delete_contact(); break;
            case 3: search_contact(); break;
            case 4: show_all(); break;
            case 5: modify_contact(); break;
            case 0: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
