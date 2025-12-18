#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "probability.h"

#define ARRAY_SIZE 20

int main() {
    int arr[ARRAY_SIZE];
    int target;

    srand((unsigned int)time(NULL));
    fill_array(arr, ARRAY_SIZE, 1, 10);

    printf("Array: ");
    for (int i = 0; i < ARRAY_SIZE; i++) printf("%d ", arr[i]);

    printf("\nEnter number: ");
    if (scanf("%d", &target) != 1) return 1;

    double p = calculate_probability(arr, ARRAY_SIZE, target);
    printf("Probability: %.4f\n", p);

    return 0;
}