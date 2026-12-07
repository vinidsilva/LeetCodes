int CompararInt(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;

    char xy[24];
    char yx[24];

    sprintf(xy, "%d%d", x, y);
    sprintf(yx, "%d%d", y, x);

    return strcmp(yx, xy);
}

char *largestNumber(int *nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), CompararInt);

    if (nums[0] == 0) {
        char *zero = (char *)malloc(2 * sizeof(char));
        strcpy(zero, "0");
        return zero;
    }

    char *res = (char *)malloc((numsSize * 10 + 1) * sizeof(char));
    char *ptr = res;

    for (int i = 0; i < numsSize; i++) {
        ptr += sprintf(ptr, "%d", nums[i]);
    }

    return res;
}