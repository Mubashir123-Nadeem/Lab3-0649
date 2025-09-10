#include <stdio.h>

int main() {
    char name[50];
    int age;

    printf("Enter your name: ");
    scanf("%s", name);   

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("User Information:\nName:\t%s\nAge:\t%d years old\n", name, age);

    return 0;
}
