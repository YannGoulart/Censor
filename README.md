# Censor++

Censor++ is a lightweight C++ command-line application that automates text sanitization by identifying and masking sensitive, restricted, or forbidden words within a target sentence. Built using standard C++ dynamic memory primitives, the utility replaces restricted terms with length-matching asterisk (`*`) masks while tracking substitution frequencies across the dataset.

## Features

- **Dynamic Word Masking:** Automatically constructs replacement masks proportional to the character length of each forbidden word to preserve text structure.
- **Reverse Iterative Matching:** Processes restricted terms in reverse sequence to search, identify, and replace all instances within the target text.
- **Substitution Tracking:** Dynamically counts and logs every individual word replacement, outputting a detailed summary report upon execution.
- **Manual Memory Management:** Leverages raw pointers (`string*`, `int*`) alongside `new[]` and `delete[]` dynamic memory allocation for heap storage management.

## Input Format

1. **Line 1:** An integer $N$ representing the number of forbidden words.
2. **Next $N$ lines:** The list of forbidden words (one per line).
3. **Final line:** The target sentence or text to be processed.

## Example Usage

### Input
```text
2
secret
forbidden
This sentence contains a secret and some forbidden content.
```
### Output
```text
This sentence contains a ****** and some ********* content.
Palavra secret substituida 1 vez(es).
Palavra forbidden substituida 1 vez(es).
```
