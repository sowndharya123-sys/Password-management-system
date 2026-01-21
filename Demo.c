#include <stdio.h>
#include <string.h>

struct Password {
char website[30];
char username[30];
char password[30];
};

int main() {
struct Password p[10];
int count = 0;
int choice, i, found;
char searchSite[30];


do {
    printf("\n--- Password Management System ---\n");
    printf("1. Add Password\n");
    printf("2. View Passwords\n");
    printf("3. Search Password\n");
    printf("4. Delete Password\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Enter Website Name: ");
            scanf("%s", p[count].website);
            printf("Enter Username: ");
            scanf("%s", p[count].username);
            printf("Enter Password: ");
            scanf("%s", p[count].password);
            count++;
            printf("Password added successfully.\n");
            break;

        case 2:
            if (count == 0) {
                printf("No passwords stored.\n");
            } else {
                printf("\nWebsite\tUsername\tPassword\n");
                for (i = 0; i < count; i++) {
                    printf("%s\t%s\t\t%s\n",
                           p[i].website,
                           p[i].username,
                           p[i].password);
                }
            }
            break;

        case 3:
            printf("Enter Website to Search: ");
            scanf("%s", searchSite);
            found = 0;

            for (i = 0; i < count; i++) {
                if (strcmp(p[i].website, searchSite) == 0) {
                    printf("\nPassword Found!\n");
                    printf("Website: %s\n", p[i].website);
                    printf("Username: %s\n", p[i].username);
                    printf("Password: %s\n", p[i].password);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Password not found.\n");
            }
            break;

        case 4:
            printf("Enter Website to Delete: ");
            scanf("%s", searchSite);
            found = 0;

            for (i = 0; i < count; i++) {
                if (strcmp(p[i].website, searchSite) == 0) {
                    for (int j = i; j < count - 1; j++) {
                        p[j] = p[j + 1];
                    }
                    count--;
                    found = 1;
                    printf("Password deleted successfully.\n");
                    break;
                }
            }

            if (!found) {
                printf("Password not found.\n");
            }
            break;

        case 5:
            printf("Exiting program.\n");
            break;

        default:
            printf("Invalid choice. Try again.\n");
    }

} while (choice != 5);

return 0;


}