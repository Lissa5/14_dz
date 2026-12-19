#include <stdio.h>
#include <locale.h>

const int* findValue(const int* a, int n, int value)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == value)
        {
            return &a[i];
        }
    }

    return NULL;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int a[100];
    int dlina, chislo;

    printf("Введите длину массива (до 100): ");
    scanf("%d", &dlina);

    if (dlina < 1 || dlina > 100)
    {
        printf("Неправильная длина массива\n");
        return 0;
    }

    printf("Введите числа массива:\n");

    for (int i = 0; i < dlina; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Введите число для поиска: ");
    scanf("%d", &chislo);

    const int* ukazatel = findValue(a, dlina, chislo);

    if (ukazatel != NULL)
    {
        printf("Число найдено: %d\n", *ukazatel);
    }
    else
    {
        printf("Число не найдено\n");
    }

    return 0;
}
