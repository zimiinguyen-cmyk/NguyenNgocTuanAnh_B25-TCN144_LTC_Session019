#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n = 5;
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {1, 2, 3, 4, 5};

    int result = compareArrays(arr1, arr2, n);
    
    if (result == 1) {
        printf("The arrays are identical\n");
    } else {
        printf("The arrays are different\n");
    }

    return 0;
}
