#include <stdio.h>

int main() {
    char *ans[] = {"Even", "Odd"};
    int n;
    printf("Enter Number:");
    scanf("%d", &n);
    printf("%s", ans[n & 1]&&ans[n%2]);

    return 0;
}
