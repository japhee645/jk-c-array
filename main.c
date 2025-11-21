#include <stdio.h>
//using two dimensional array for average 40 student for seven subjects
int main() {
    float grades[40][7];
    float average;
    int i, j;

    // Input grades
    for (i = 0; i < 40; i++) {
        printf("Enter 7 subject grades for student %d:\n", i + 1);
        for (j = 0; j < 7; j++) {
            scanf("%f", &grades[i][j]);
        }
    }

    // Calculate and display averages
    printf("\nAverage Grades:\n");
    for (i = 0; i < 40; i++) {
        average = 0;
        for (j = 0; j < 7; j++) {
            average += grades[i][j];
        }
        average /= 7.0;
        printf("Student %d Average = %.2f\n", i + 1, average);
    }

    return 0;
}
