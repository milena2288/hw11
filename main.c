#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

#define N 100

int main() {
    setlocale(LC_CTYPE, "RUS");

    int a[N], n, last = -1;
    int sum = 0;
    puts("Введите количество элементов массива (от 1 до 100):");
    scanf("%d", &n);
    if (n < 1 || n > N) {
        puts("Количество элементов должно быть от 1 до 100");
        return 0;
    }

    puts("Введите элементы массива:");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Массив:");
    for (int i = 0; i < n; i++)
        printf(" %d", a[i]);
    putchar('\n');

    for (int i = n - 1; i >= 0; i--) {
        if (a[i] > 0) {
            last = i;
            break;
        }
    }
    if (last == -1) {
        puts("Положительных элементов нет");
        return 0;
    }

    for (int i = 0; i < last; i++)
        sum += a[i];

    printf("Последний положительный элемент: %d\n", a[last]);
    printf("Его номер: %d\n", last + 1);
    printf("Сумма элементов до него: %d\n", sum);

    return 0;
}
