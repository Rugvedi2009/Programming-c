#include <stdio.h>
int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age >= 18) {
       printf("Condition is TRUE: You are eligible to vote.");
    } else {
        printf("Condition is FALSE: You are not eligible to vote.");
    }
    return 0;
}