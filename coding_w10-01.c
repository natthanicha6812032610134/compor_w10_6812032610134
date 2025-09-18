#include <stdio.h>

int main() {
    int n, i;
    float score[100], sum = 0, avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter %d student scores (one per line):\n", n);
    for (i = 0; i < n; i++) {
        printf("Score %d: ", i + 1);
        scanf("%f", &score[i]);
        sum += score[i];   // รวมคะแนน
    }

    avg = sum / n;   // ค่าเฉลี่ย

    printf("\nNumber of students = %d\n", n);
    printf("Average score = %.2f\n", avg);

    return 0;
}