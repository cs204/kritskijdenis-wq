#include <stdio.h>
int main(void)
{
    char name[100];

    printf("Как Вас зовут? ");

    if (scanf("%99s" , name) == 1)
    {
        printf(("Привет, %s\n") , name);

    }

    return 0;
}
