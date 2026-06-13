#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure to store book details
struct Book
{
    int id;
    char title[50];
    char author[50];
    int issued; // 0 = Available, 1 = Issued
};

struct Book library[MAX];
int count = 0;

// Function to add a new book
void addBook()
{
    printf("\nEnter Book ID: ");
    scanf("%d", &library[count].id);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", library[count].title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", library[count].author);

    library[count].issued = 0; // Book is available
    count++;

    printf("Book added successfully!\n");
}

// Function to display all books
void displayBooks()
{
    int i;

    if (count == 0)
    {
        printf("\nNo books available.\n");
        return;
    }

    printf("\n----- Book List -----\n");

    for (i = 0; i < count; i++)
    {
        printf("\nBook ID: %d", library[i].id);
        printf("\nTitle: %s", library[i].title);
        printf("\nAuthor: %s", library[i].author);

        if (library[i].issued == 0)
            printf("\nStatus: Available\n");
        else
            printf("\nStatus: Issued\n");
    }
}

// Function to search a book by ID
void searchBook()
{
    int id, i, found = 0;

    printf("\nEnter Book ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (library[i].id == id)
        {
            printf("\nBook Found!");
            printf("\nTitle: %s", library[i].title);
            printf("\nAuthor: %s", library[i].author);

            if (library[i].issued == 0)
                printf("\nStatus: Available\n");
            else
                printf("\nStatus: Issued\n");

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Book not found!\n");
}

// Function to issue a book
void issueBook()
{
    int id, i;

    printf("\nEnter Book ID to issue: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (library[i].id == id)
        {
            if (library[i].issued == 0)
            {
                library[i].issued = 1;
                printf("Book issued successfully!\n");
            }
            else
            {
                printf("Book is already issued.\n");
            }
            return;
        }
    }

    printf("Book not found!\n");
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n===== Library Management System =====");
        printf("\n1. Add Book");
        printf("\n2. Display Books");
        printf("\n3. Search Book");
        printf("\n4. Issue Book");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            issueBook();
            break;

        case 5:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}
