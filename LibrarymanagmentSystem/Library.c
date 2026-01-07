#include <stdio.h>

struct Book {
    int id;
    char name[30];
};

int main() {
    struct Book books[10];
    int count = 0;
    int choice;

    while (1) {
        printf("\n--- Library Management System ---\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &books[count].id);

                printf("Enter Book Name: ");
                scanf("%s", books[count].name);

                count++;
                printf("Book Added Successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No books available.\n");
                } else {
                    printf("\nBook List:\n");
                    for (int i = 0; i < count; i++) {
                        printf("ID: %d  Name: %s\n",
                               books[i].id, books[i].name);
                    }
                }
                break;

            case 3:
                printf("Thank you!\n");
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
