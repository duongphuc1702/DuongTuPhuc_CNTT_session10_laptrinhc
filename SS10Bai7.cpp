#include <stdio.h>

int main() {
    int n, value;
    scanf("%d", &n); 

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]); 
    }

    scanf("%d", &value); 

    int left = 0, right = n - 1, mid;
    int found = 0;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == value) {
            printf("%d\n", mid);
            found = 1;
            break;
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}

