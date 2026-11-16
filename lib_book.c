#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book
{
    int Book_ID;
    char Title[50];
    char Author[50];
    float Price;
    char Status[10];
};

struct Book *books = NULL;
int n = 0;

/* Function to create/add books */
void create()
{
    int i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    books = (struct Book *)malloc(n * sizeof(struct Book));

    if (books == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(0);
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Book %d\n", i + 1);

        printf("Book ID: ");
        scanf("%d", &books[i].Book_ID);

        printf("Title: ");
        scanf(" %[^\n]", books[i].Title);

        printf("Author: ");
        scanf(" %[^\n]", books[i].Author);

        printf("Price: ");
        scanf("%f", &books[i].Price);

        strcpy(books[i].Status, "Available");
    }

    printf("\nBook records added successfully!\n");
}

/* Function to display all available books */
void display()
{
    int i, found = 0;

    if (books == NULL)
    {
        printf("\nNo book records available.\n");
        return;
    }

    printf("\n--- Available Books ---\n");

    for (i = 0; i < n; i++)
    {
        if (strcmp(books[i].Status, "Available") == 0)
        {
            printf("\nBook ID   : %d", books[i].Book_ID);
            printf("\nTitle     : %s", books[i].Title);
            printf("\nAuthor    : %s", books[i].Author);
            printf("\nPrice     : %.2f", books[i].Price);
            printf("\nStatus    : %s\n", books[i].Status);
            found = 1;
        }
    }

    if (found == 0)
        printf("No books are currently available.\n");
}

/* Function to search a book */
void search()
{
    int id, i, found = 0;

    if (books == NULL)
    {
        printf("\nNo book records available.\n");
        return;
    }

    printf("\nEnter Book ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++)
    {
        if (books[i].Book_ID == id)
        {
            printf("\nBook Found!\n");
            printf("Book ID   : %d\n", books[i].Book_ID);
            printf("Title     : %s\n", books[i].Title);
            printf("Author    : %s\n", books[i].Author);
            printf("Price     : %.2f\n", books[i].Price);
            printf("Status    : %s\n", books[i].Status);

            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("\nBook not found!\n");
}

/* Function to issue a book */
void issueBook()
{
    int id, i;

    if (books == NULL)
    {
        printf("\nNo book records available.\n");
        return;
    }

    printf("\nEnter Book ID to issue: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++)
    {
        if (books[i].Book_ID == id)
        {
            if (strcmp(books[i].Status, "Available") == 0)
            {
                strcpy(books[i].Status, "Issued");
                printf("\nBook issued successfully!\n");
            }
            else
            {
                printf("\nBook is already issued.\n");
            }
            return;
        }
    }

    printf("\nBook not found!\n");
}

/* Function to return a book */
void returnBook()
{
    int id, i;

    if (books == NULL)
    {
        printf("\nNo book records available.\n");
        return;
    }

    printf("\nEnter Book ID to return: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++)
    {
        if (books[i].Book_ID == id)
        {
            if (strcmp(books[i].Status, "Issued") == 0)
            {
                strcpy(books[i].Status, "Available");
                printf("\nBook returned successfully!\n");
            }
            else
            {
                printf("\nBook is already available.\n");
            }
            return;
        }
    }

    printf("\nBook not found!\n");
}

/* Main function */
int main()
{
    int choice;

    while (1)
    {
        printf("\n========== LIBRARY MANAGEMENT ==========\n");
        printf("1. Add Book Records\n");
        printf("2. Display All Book Records\n");
        printf("3. Search Book by Book ID\n");
        printf("4. Issue a Book\n");
        printf("5. Return a Book\n");
        printf("6. Exit\n");
        printf("========================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                search();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                free(books);
                printf("\nProgram terminated.\n");
                exit(0);

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}