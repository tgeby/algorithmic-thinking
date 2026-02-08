#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

int main() {
    int n;
    int m;
    scanf("%d %d", &n, &m);
    

    int lines[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &lines[i]);
    }


    for (int j = 0; j < m; j++) {
        int min = INT_MAX;
        int min_index = -1;
        for (int i = 0; i < n; i++) {
            if (lines[i] < min) {
                min = lines[i];
                min_index = i;
            }
        }
        printf("%d\n", min);
        lines[min_index]++;
    }


    return 0;
}