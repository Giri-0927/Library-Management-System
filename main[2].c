#include <stdio.h>
#include <string.h>

#define MAX 50

struct Book {
    int id;
    char title[50];
    char author[50];
};

struct Book library[MAX];
int count = 0;

void addBook();
void displayBooks();
void searchBook();

int main() {
    int choice;

    printf("----- LIBRARY MENU -----\n");
    printf("1. Add Book\n");
    printf("2. Display All Books\n");
    printf("3. Search Book by ID\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: addBook(); break;
        case 2: displayBooks(); break;
        case 3: searchBook(); break;
        default: printf("Invalid choice!\n");
    }

    return 0;
}

void addBook() {
    if (count >= MAX) {
        printf("Library full!\n");
        return;
    }

    printf("Enter Book ID: \n");
    scanf("%d", &library[count].id);

    printf("Enter Title: \n");
    getchar();
    fgets(library[count].title, 50, stdin);
    library[count].title[strcspn(library[count].title, "\n")] = 0;

    printf("Enter Author: \n");
    fgets(library[count].author, 50, stdin);
    library[count].author[strcspn(library[count].author, "\n")] = 0;

    count++;
    printf("Book added successfully!\n");
}

void displayBooks() {
    if (count == 0) {
        printf("No books available!\n");
        return;
    }

    printf("--- BOOK LIST ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d\n", library[i].id);
        printf("Title: %s\n", library[i].title);
        printf("Author: %s\n\n", library[i].author);
    }
}

void searchBook() {
    int id;
    printf("\nEnter ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            printf("Book Found!\n");
            printf("Title: %s\n", library[i].title);
            printf("Author: %s\n", library[i].author);
            return;
        }
    }

    printf("Book not found!\n");
}
