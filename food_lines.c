#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

int shortest_line_index(int lines[], int n) {
    int shortest_index = 0;
    int i;
    for (i = 1; i < n; i++) {
        if (lines[i] < lines[shortest_index]) {
            shortest_index = i;
        }
    }
    return shortest_index;
}

void solve_problem(int lines[], int n, int m) {
    int i, shortest;
    for (i = 0; i < m; i++) {
        shortest = shortest_line_index(lines, n);
        printf("%d\n", lines[shortest]);
        lines[shortest]++;
    }
}

int main() {
    int n;
    int m;
    scanf("%d %d", &n, &m);
    
    int lines[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &lines[i]);
    }

    solve_problem(lines, n, m);

    return 0;
}