#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *fp = NULL;
    char target[256];
    char input[256];
    int total = 0;
    int match = 0;

    if (fopen_s(&fp, "typing.txt", "r") != 0) {
        printf("typing.txt를 열 수 없습니다.\n");
        return 1;
    }

    while (fgets(target, sizeof(target), fp) != NULL) {
        // 파일에서 읽은 줄 끝의 '\n' 제거
        target[strcspn(target, "\n")] = '\0';
        total++;

        printf("%s\n", target);
        printf("입력 : ");
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = '\0';

        if (strcmp(target, input) == 0) {
            printf("일치\n");
            match++;
        } else {
            printf("불일치\n");
        }
    }

    fclose(fp);
    printf("%d줄 중 %d줄 일치\n", total, match);

    return 0;
}