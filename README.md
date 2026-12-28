# Simple Password Strength Evaluator

## Project Overview
The Simple Password Strength Evaluator is a C programming project that evaluates the strength of a password based on predefined security criteria. It checks different password characteristics, calculates a strength score, and classifies the password as Weak, Medium, or Strong.

## Objectives
- Evaluate password strength using predefined conditions.
- Identify missing password requirements.
- Calculate a score based on satisfied conditions.
- Classify passwords into different strength levels.
- Store evaluation results using structures and arrays.
- Generate a summary report of evaluated passwords.

## Password Validation Criteria

The program checks the following five conditions:

1. **Minimum Length:** Password must contain at least 8 characters.
2. **Uppercase Letter:** Must contain at least one uppercase letter (A–Z).
3. **Lowercase Letter:** Must contain at least one lowercase letter (a–z).
4. **Digit:** Must contain at least one numeric digit (0–9).
5. **Special Character:** Must contain at least one special character.

## Scoring System

Each satisfied condition contributes one point.

| Score | Password Strength |
|---|---|
| 0–2 | Weak |
| 3–4 | Medium |
| 5 | Strong |

## Concepts Used
- Structures (`struct`)
- Arrays and arrays of structures
- Strings
- Loops
- Conditional statements
- Character handling
- String handling
- Input validation

## Libraries Used
- `stdio.h` – Standard input and output operations.
- `string.h` – String handling operations.
- `ctype.h` – Character classification functions.

## Program Workflow
1. Accept user information and password.
2. Validate the password against the five criteria.
3. Calculate the password strength score.
4. Classify the password as Weak, Medium, or Strong.
5. Identify and display missing criteria.
6. Store evaluation details in an array of structures.
7. Generate a summary report.

## Edge Cases and Validation
- Empty passwords should not be accepted.
- Password input should be handled safely to prevent buffer overflow.
- Password length should be validated correctly.
- Invalid inputs should be handled appropriately.

## Expected Output
The program displays:
- User information.
- Password evaluation results.
- Password strength score.
- Strength classification.
- Missing password criteria.
- Summary report of evaluated entries.

## Language
**C Programming**

## Project Type
**Problem Solving and Programming (CPS)**
