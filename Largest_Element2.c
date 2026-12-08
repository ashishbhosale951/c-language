
#include <stdio.h>

int main() {
    int arr[5] = {10, 25, 15, 40, 30};
    int max = arr[0];

    for (int i = 1 ; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Largest element = %d\n", max);

    return 0;
}
