
#include <stdio.h>

#define MAX 100

struct Employee {
    int id;
    char name[50];
    char gender;
    float salary;
};

void addEmployee(struct Employee emp[], int *count) {
    if (*count >= MAX) {
        printf("Employee storage is full!\n");
        return;
    }

    printf("\nEnter employee ID: ");
    scanf("%d", &emp[*count].id);

    printf("Enter employee name: ");
    scanf(" %49[^\n]", emp[*count].name);

    printf("Enter gender (M/F/O): ");
    scanf(" %c", &emp[*count].gender);

    printf("Enter salary: ");
    scanf("%f", &emp[*count].salary);

    (*count)++;

    printf("\nEmployee added successfully!\n");
}

void displayEmployees(struct Employee emp[], int count) {
    int i;

    if (count == 0) {
        printf("\nNo employee records available.\n");
        return;
    }

    printf("\n========== EMPLOYEE RECORDS ==========\n");

    for (i = 0; i < count; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID     : %d\n", emp[i].id);
        printf("Name   : %s\n", emp[i].name);
        printf("Gender : %c\n", emp[i].gender);
        printf("Salary : %.2f\n", emp[i].salary);
    }
}

void searchEmployee(struct Employee emp[], int count) {
    int id, i, found = 0;

    printf("\nEnter employee ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].id == id) {
            printf("\nEmployee Found!\n");
            printf("ID     : %d\n", emp[i].id);
            printf("Name   : %s\n", emp[i].name);
            printf("Gender : %c\n", emp[i].gender);
            printf("Salary : %.2f\n", emp[i].salary);

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee not found!\n");
    }
}

int main() {
    struct Employee emp[MAX];

    int count = 0;
    int choice;

    do {
        printf("\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Employee\n");
        printf("2. Display All Employees\n");
        printf("3. Search Employee\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee(emp, &count);
                break;

            case 2:
                displayEmployees(emp, count);
                break;

            case 3:
                searchEmployee(emp, count);
                break;

            case 4:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}
