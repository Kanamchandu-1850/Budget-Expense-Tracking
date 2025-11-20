#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_EXPENSES 100
#define MAX_CATEGORY_LENGTH 50

typedef struct {
    char category[MAX_CATEGORY_LENGTH];
    float amount;
} Expense;

int main() {
    Expense expenses[MAX_EXPENSES];
    int count = 0;
    float budget = 0.0;
    int choice;

    printf("Enter your monthly budget: ");
    scanf("%f", &budget);

    while (1) {
        printf("\n===== Budget & Expense Tracker =====\n");
        printf("1. Add Expense\n");
        printf("2. View All Expenses\n");
        printf("3. View Total Spent\n");
        printf("4. View Remaining Budget\n");
        printf("5. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count >= MAX_EXPENSES) {
                printf("Expense limit reached!\n");
                continue;
            }

            printf("Enter expense category: ");
            getchar(); // clear newline
            fgets(expenses[count].category, MAX_CATEGORY_LENGTH, stdin);
            expenses[count].category[strcspn(expenses[count].category, "\n")] = '\0';

            printf("Enter amount: ");
            scanf("%f", &expenses[count].amount);

            count++;
            printf("Expense added successfully!\n");
        }

        else if (choice == 2) {
            printf("\n--- Expense List ---\n");
            if (count == 0) {
                printf("No expenses recorded.\n");
            } else {
                for (int i = 0; i < count; i++) {
                    printf("%d. %s - $%.2f\n", i + 1, expenses[i].category, expenses[i].amount);
                }
            }
        }

        else if (choice == 3) {
            float total = 0;
            for (int i = 0; i < count; i++) {
                total += expenses[i].amount;
            }
            printf("Total spent: $%.2f\n", total);
        }

        else if (choice == 4) {
            float total = 0;
            for (int i = 0; i < count; i++) {
                total += expenses[i].amount;
            }
            printf("Remaining budget: $%.2f\n", budget - total);
        }

        else if (choice == 5) {
            printf("Exiting... Goodbye!\n");
            break;
        }

        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
