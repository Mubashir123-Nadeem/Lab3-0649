#include <stdio.h>

int main() {
    float sub1, sub2, sub3, total, percentage;

    printf("Enter marks in Subject 1: ");
    scanf("%f", &sub1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &sub2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &sub3);

    total = sub1 + sub2 + sub3;
    percentage = (total / 300) * 100; 
    printf("Total Marks = %f\n", total);
    printf("Percentage = %f\n", percentage);

    return 0;
}
