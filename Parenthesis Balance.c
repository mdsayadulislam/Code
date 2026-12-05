#include <stdio.h>
#include <string.h>

int main() {
    char expr[1005];


    while (scanf("%s", expr) != EOF) {
        int balance = 0;
        int len = strlen(expr);

        for (int i = 0; i < len; i++) {
            if (expr[i] == '(') {
                balance++;
            } else if (expr[i] == ')') {
                balance--;
                if (balance < 0) {
                    break;
                }
            }
        }

        if (balance == 0) {
            printf("correct\n");
        } else {
            printf("incorrect\n");
        }
    }

    return 0;
}
