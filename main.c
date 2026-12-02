#include <stdio.h>
#include <stdlib.h>

int main() {
    int num_subjects;
    int *grades;

    int i;
    int sum = 0;
    float average;

    printf("=== Dynamic Grade Calculator ===\n");

    printf("How many subjects do you have? ");
    scanf("%d", &num_subjects);


    grades = (int*) malloc(num_subjects * sizeof(int));

    if (grades == NULL) { 
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < num_subjects; i++) {
        printf("Enter grade for subject %d: ", i + 1);
        scanf("%d", &grades[i]);
        
        sum = sum + grades[i];
    }

    average = (float)sum / num_subjects;
    printf("\n--- Results ---\n");
    printf("Total sum: %d\n", sum);
    printf("Average: %.2f\n", average);

    free(grades);

    return 0;
}