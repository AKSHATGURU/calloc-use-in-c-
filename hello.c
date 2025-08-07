#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *ptr, sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Allocate memory using calloc
    ptr = (float*) calloc(n, sizeof(float));

    // Check if memory allocation was successful
    if (ptr == NULL) {
        printf("Memory not allocated.\n");
        return 1;
    }

    // Input values
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        printf("Number %d: ", i+1);
        scanf("%f", &ptr[i]);
        sum += ptr[i];
    }

    // Display sum
    printf("\nSum of entered numbers = %.2f\n", sum);

    // Free the allocated memory
    free(ptr);

    return 0;
}


