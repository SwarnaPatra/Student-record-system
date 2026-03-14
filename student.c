#include <stdio.h>
#include <stdlib.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {

    FILE *fp;
    struct Student s;
    int choice;

    while(1) {

        printf("\n===== Student Record System =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 1) {

            fp = fopen("data.txt", "ab");

            if(fp == NULL) {
                printf("Error opening file!\n");
                return 1;
            }

            printf("Enter Student ID: ");
            scanf("%d", &s.id);

            printf("Enter Student Name: ");
            scanf("%s", s.name);

            printf("Enter Marks: ");
            scanf("%f", &s.marks);

            fwrite(&s, sizeof(s), 1, fp);

            fclose(fp);

            printf("Student added successfully!\n");
        }

        else if(choice == 2) {

            fp = fopen("data.txt", "rb");

            if(fp == NULL) {
                printf("No records found.\n");
                continue;
            }

            printf("\n--- Student Records ---\n");

            while(fread(&s, sizeof(s), 1, fp) == 1) {
                printf("\nID: %d", s.id);
                printf("\nName: %s", s.name);
                printf("\nMarks: %.2f\n", s.marks);
            }

            fclose(fp);
        }

        else if(choice == 3) {
            printf("Exiting program...\n");
            break;
        }

        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
