#include "probability.h"
#include <stdlib.h>

double calculate_probability(const int a[], int sz, int target) {
    int count = 0;
    for (int i = 0; i < sz; ++i) {
        if (a[i] == target) {
            count++;
        }
    }
    return (sz > 0) ? (double)count / sz : 0.0;
}

void fill_array(int a[], int sz, int min, int max) {
    for (int i = 0; i < sz; ++i) {
        a[i] = rand() % (max - min + 1) + min;
    }
}