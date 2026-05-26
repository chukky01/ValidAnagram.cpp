/* Question goes in here
Given two strings s and t, return true if the two strings are anagrams of each other, otherwise return false.

An anagram is a string that contains the exact same characters as another string, but the order of the characters can be different.

Example 1:

Input: s = "racecar", t = "carrace"

Output: true
Example 2:

Input: s = "jar", t = "jam"

Output: false
Constraints:

1 <= s.length, t.length <= 5 * 10^4
s and t consist of lowercase English letters.
*/
//The solution follows under
class Solution {
public:
    // Main function: checks if two strings are anagrams
    // Strings are passed by value (LeetCode's standard signature)
    bool isAnagram(string s, string t) {
        
        // Early exit: anagrams must have identical lengths
        // If sizes differ, impossible to be anagrams
        if(s.size() != t.size())
            return false;
        
        // Create a fixed-size array of 26 integers, all initialized to 0
        // This represents buckets for each lowercase letter ('a' through 'z')
        // vector<int> h(26) is cleaner than int h[26] = {0} on LeetCode
        vector<int> h(26);
        
        // First pass: count frequency of each character in string s
        // Loop through every index of string s
        for(int i = 0; i < s.size(); i++)
            
            // s[i] - 'a' converts the character to a 0-25 index
            // Example: 'a' - 'a' = 0, 'b' - 'a' = 1, 'z' - 'a' = 25
            // Increment the counter for this letter
            h[s[i] - 'a']++;
        
        // Second pass: process string t and decrement counters
        for(int i = 0; i < t.size(); i++)
        {
            // Decrement the bucket for t's current character
            // Then immediately store the result in variable x
            // Example: if 'a' appeared 2 times in s and once in t so far,
            // h[0] was 2, now becomes 1, x = 1
            int x = --h[t[i] - 'a'];
            
            // If x drops below 0, t has more of this character than s
            // Example: s="rat", t="car" — when we see 'c' in t,
            // h[2] was 0, becomes -1, so we return false immediately
            if(x < 0)
                return false;
        }
        
        // All counts balanced out perfectly
        // Since lengths are equal and no count went negative,
        // every character appeared exactly the same number of times
        return true;
    }
};

//Time complexity: O(n)
//Space complexity: O(1)
