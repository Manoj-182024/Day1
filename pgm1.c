#include<stdio.h>

int main() {
    int roll[10];
    char name[10][50];
    float marks[10];
    float total = 0, average;
    int i;
    for(i = 0; i < 10; i++) {
        printf("\nEnter details for student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &roll[i]);

        printf("Name: ");
        scanf("%s", name[i]);

        printf("Marks: ");
        scanf("%f", &marks[i]);

        total += marks[i];
    }

    // Calculate average
    average = total / 10;

    // Output results
    printf("\n--- Student Details ---\n");
    for(i = 0; i < 10; i++) {
    
        printf("Roll No: %d, Name: %s, Marks: %.2f\n", roll[i], name[i], marks[i]);
    }

    printf("\nTotal Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);

    return 0;
}