#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char s[101];
    int nums[50], count = 0;

    scanf("%s", s);

    // Extract numbers
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= '1' && s[i] <= '3') {
            nums[count++] = s[i] - '0';
        }
    }

    // Sort the numbers
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (nums[i] > nums[j]) {
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
    }

    // Print the result
    for (int i = 0; i < count; i++) {
        printf("%d", nums[i]);
        if (i != count - 1)
            printf("+");
    }

    return 0;
}
