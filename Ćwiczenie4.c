#include <stdio.h>

int main(void) {
    int a, b;

    printf("=== TEST WORKFLOW C ===\n");
    printf("Podaj dwie liczby całkowite\n");

    printf("a = ");
    fflush(stdout);
    scanf("%d", &a);

    printf("b = ");
    fflush(stdout);
    scanf("%d", &b);

    printf("\nWyniki:\n");
    printf("Suma        : %d\n", a + b);
    printf("Różnica     : %d\n", a - b);
    printf("Iloczyn     : %d\n", a * b);

    if (b != 0) {
        printf("Iloraz      : %.2f\n", (float)a / b);
    } else {
        printf("Iloraz      : dzielenie przez zero!\n");
    }

    printf("\nJeśli to widzisz → kompilacja i uruchomienie DZIAŁA\n");
    printf("Teraz czekamy na 'Press any key' od taska...\n");

    return 0;
}
