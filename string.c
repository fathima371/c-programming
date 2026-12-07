#include <stdio.h>

int my_strlen(char s[])
{
    int i = 0;

    while(s[i] != '\0')
        i++;

    return i;
}

void my_strcpy(char d[], char s[])
{
    int i = 0;

    while(s[i] != '\0')
    {
        d[i] = s[i];
        i++;
    }

    d[i] = '\0';
}

int my_strcmp(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] == s2[i] && s1[i] != '\0')
        i++;

    return s1[i] - s2[i];
}

int main()
{
    char s1[100], s2[100], d[100];

    scanf("%s", s1);
    scanf("%s", s2);

    printf("Length = %d\n", my_strlen(s1));

    my_strcpy(d, s1);
    printf("Copied string = %s\n", d);

    if(my_strcmp(s1, s2) == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}