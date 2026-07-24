#include <stdio.h>

int main() {
    char name_first; 
    int age;
    float height;

    printf("Enter the first character of your name: ");
    scanf(" %c", &name_first);

    printf("enter your age: ");
    scanf("%d %f", &age, &height);

    printf("Hi %c. You are %d years old. Your height %f cm.\n", name_first, age);

    return 0;
}