#include <stdio.h>
#include <string.h>

struct Expense {
    char title[40];
    char category[20];
    float amount;
    int day;
};

struct CategoryBudget {
    char category[20];
    float budgetLimit;
    float spent;
};

int main() {
    struct Expense list[50];
    int n = 0;

    struct CategoryBudget b[4] = {
        {"Food", 1000, 0},
        {"Transport", 500, 0},
        {"Study", 800, 0},
        {"Personal", 500, 0}
    };

    int op = 0;

    while (op != 3) {
        printf("\n1. Add expense\n2. Check budget\n3. Quit\n> ");
        scanf("%d", &op);

        if (op == 1) {
            struct Expense x;
            int c = -1;

            printf("Title: ");
            scanf(" %39[^\n]", x.title);

            printf("Category: ");
            scanf("%19s", x.category);

            for (int i = 0; i < 4; i++) {
                if (strcmp(b[i].category, x.category) == 0) {
                    c = i;
                }
            }

            if (c == -1) {
                printf("No such category.\n");
                continue;
            }

            printf("Amount: ");
            scanf("%f", &x.amount);
            if (x.amount <= 0) {
                printf("Amount must be above 0.\n");
                continue;
            }

            printf("Day (1-31): ");
            scanf("%d", &x.day);
            if (x.day < 1 || x.day > 31) {
                printf("Bad day.\n");
                continue;
            }

            list[n++] = x;
            b[c].spent += x.amount;

            if (b[c].spent > b[c].budgetLimit) {
                printf("Over budget in %s!\n", b[c].category);
            } else if (b[c].spent >= 0.8f * b[c].budgetLimit) {
                printf("Getting close to budget in %s.\n", b[c].category);
            }
        }

        if (op == 2) {
            for (int i = 0; i < 4; i++) {
                float left = b[i].budgetLimit - b[i].spent;
                printf("%s: spent %.2f, limit %.2f, left %.2f",
                       b[i].category, b[i].spent, b[i].budgetLimit, left);
                if (left < 0) {
                    printf(" (OVER)");
                }
                printf("\n");
            }
        }
    }

    return 0;
}
