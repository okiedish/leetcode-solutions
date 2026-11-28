// Title: Maximum Repeating Substring
            // Difficulty: Easy
            // Language: C
            // Link: https://leetcode.com/problems/maximum-repeating-substring/

    int count = 0;
    char temp[10001] = "";

    while (1) {
        strcat(temp, word);

        if (strstr(sequence, temp) != NULL)
            count++;
        else
            break;
    }

    return count;
}

