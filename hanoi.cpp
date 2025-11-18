#include<stdio.h>
#include<cassert>
#define _CRT_SECURE_NO_WARNINGS
/*void han(char A, char B, char C, int n) {
	if (n == 1)
		printf("%d:%c→%c\n",n, A, B);
	else {
		han(A , C, B, n - 1);
		printf("%d:%c→%c\n", n , A, B);
		han(C, B, A, n - 1);
	}
}
int main() {
	int n;
	scanf_s("%d", &n);
    han('A', 'B', 'C', n);
	return 0;
}*/
FILE* openFile() {
    FILE* fp = NULL;
    errno_t err = fopen_s(&fp, "D:\\test.txt", "w");
    assert(fp != NULL && err == 0);
    return fp;
}
int main() {
	FILE* fp = openFile();
	fwrite("Hello, World!", sizeof(char), 13, fp);
	fclose(fp);
	printf("文件写入完成!\n");
	return 0;
}