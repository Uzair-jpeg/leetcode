int lengthOfLongestSubstring(char* s) {
    int last[256] = {0};
    int start = 0, max = 0, i;

    for(i = 0; s[i] != '\0'; i++) {
        if(last[(unsigned char)s[i]] > start) {
            start = last[(unsigned char)s[i]];
        }

        if(i - start + 1 > max) {
            max = i - start + 1;
        }

        last[(unsigned char)s[i]] = i + 1;
    }

    return max;
}