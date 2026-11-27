/*
Студент: Черных Виктория Александровна
Группа: ПИ-1-1
Лабораторная работа 18
*/

#include <stdio.h>

typedef struct {
    int width;
    int height;
} Rectangle;

int area(Rectangle r) {
    return r.width * r.height;
}

int perimeter(Rectangle r) {
    return 2 * (r.width + r.height);
}

int main(void) {
    Rectangle rect;

    printf("Enter width and height (1..1000): ");
    if (scanf("%d %d", &rect.width, &rect.height) != 2) {
        printf("Input error\n");
        return 1;
    }

    if (rect.width < 1 || rect.width > 1000 ||
        rect.height < 1 || rect.height > 1000) {
        printf("Range error\n");
        return 1;
    }

    printf("Area = %d; Perimeter = %d\n", area(rect), perimeter(rect));
    return 0;
}