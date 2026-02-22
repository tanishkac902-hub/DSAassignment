#include <stdio.h>

int main() {
    int a1[100];
    int n, i, j, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(int k = 0; k < n; k++) {
        scanf("%d", &a1[k]);
    }

    printf("Enter position to insert (1 to %d): ", n+1);
    scanf("%d", &i);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    for(int k = n; k >= i; k--) {
        a1[k] = a1[k-1];
    }

    a1[i-1] = element;
    n++;

    printf("\nArray after insertion:\n");
    for(int k = 0; k < n; k++) {
        printf("%d ", a1[k]);
    }

    printf("\n\nEnter position to delete (1 to %d): ", n);
    scanf("%d", &j);';[]'
    for(int k = j-1; k < n-1; k++) {
        a1[k] = a1[k+1];
    }

    n--;

    printf("\nArray after deletion:\n");
    for(int k = 0; k < n; k++) {
        printf("%d ", a1[k]);
    }

    return 0;
}
