#include <stdio.h>

int square(int x) {
    return x * x;
}

int main() {
    int num;
    printf("Podaj liczbę: ");
    scanf("%d", &num);

    if (num >= 0) {
        printf("Kwadrat liczby %d wynosi %d\n", num, square(num));
    } else {
        printf("Liczba jest ujemna, nie liczymy kwadratu.\n");
    }

    return 0;
}

