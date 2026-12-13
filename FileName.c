#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <string.h>

struct Date
{
    int day, month, year;
};

struct Car
{
    char brand[50];
    char maker[100];
    char type[50];
    int year;
    struct Date reg;
};

int main(void)
{
    struct Car car;

    setlocale(LC_ALL, "");

    printf("Марка: ");
    if (scanf(" %49[^\n]", car.brand) != 1)
        return 1;

    printf("Производитель: ");
    if (scanf(" %99[^\n]", car.maker) != 1)
        return 1;

    printf("Тип: ");
    if (scanf(" %49[^\n]", car.type) != 1)
        return 1;

    printf("Год выпуска: ");
    if (scanf("%d", &car.year) != 1)
        return 1;

    printf("Дата регистрации (дд.мм.гггг): ");
    if (scanf("%d.%d.%d", &car.reg.day, &car.reg.month, &car.reg.year) != 3)
        return 1;

    if (strcmp(car.brand, "Ford") == 0 && car.reg.year < 2000)
    {
        printf("\nСведения об автомобиле\n");
        printf("Марка: %s\n", car.brand);
        printf("Производитель: %s\n", car.maker);
        printf("Тип: %s\n", car.type);
        printf("Год выпуска: %d\n", car.year);
        printf("Дата регистрации: %02d.%02d.%04d\n",
            car.reg.day, car.reg.month, car.reg.year);
    }
    else
    {
        printf("Автомобиль не подходит под условие.\n");
    }

    return 0;
}