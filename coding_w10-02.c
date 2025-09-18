#include <stdio.h>

int main() {
    float score[3][3];
    int i, j;
    char *subject[3] = {"Math", "Physics", "Chemistry"};

    for (i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("%s: ", subject[j]);
            scanf("%f", &score[i][j]);
        }
    }

    printf("\nScore Table:\n");
    printf("Student   Math     Physics   Chemistry\n");
    for (i = 0; i < 3; i++) {
        printf("%d        ", i + 1);
        for (j = 0; j < 3; j++) {
            printf("%6.2f   ", score[i][j]);
        }
        printf("\n");
    }

    printf("\nAverage per subject:\n");
    for (j = 0; j < 3; j++) {
        float sum = 0;
        for (i = 0; i < 3; i++) {
            sum += score[i][j];
        }
        printf("%s: %.2f\n", subject[j], sum / 3);
    }

    return 0;
}