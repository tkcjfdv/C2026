#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *fp = NULL;
    char line[256];
    int count = 0;

    if (fopen_s(&fp, "data.txt", "w") != 0) {
        printf("data.txt를 열 수 없습니다.\n");
        return 1;
    }

    printf("끝내려면 END를 입력하시오\n");

    while (1) {
        printf("문장 : ");
        fgets(line, sizeof(line), stdin);

        // 끝의 개행 문자('\n') 제거 후 "END"와 비교
        line[strcspn(line, "\n")] = '\0';
        if (strcmp(line, "END") == 0) {
            break;
        }

        fprintf(fp, "%s\n", line);
        count++;
    }

    fclose(fp);
    printf("%d줄을 data.txt에 저장했습니다\n", count);

    return 0;
}