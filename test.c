#include <stdio.h>

int main() {
    double num1, num2;
    char op;

    printf("계산할 식을 입력하세요 (예: 3 + 4): ");
    scanf("%lf %c %lf", &num1, &op, &num2);

    switch(op) {
        case '+':
            printf("결과: %.2lf\n", num1 + num2);
            break;
        case '-':
            printf("결과: %.2lf\n", num1 - num2);
            break;
        case '*':
            printf("결과: %.2lf\n", num1 * num2);
            break;
        case '/':
            if (num2 != 0)
                printf("결과: %.2lf\n", num1 / num2);
            else
                printf("오류: 0으로 나눌 수 없습니다.\n");
            break;
        default:
            printf("오류: 잘못된 연산자입니다.\n");
    }

    return 0;
}
