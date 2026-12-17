# Library Manager

## Project Description
Library Manager is a C++ console-based application
designed to manage basic library operations.

## Features
- Add a book
- Display all books
- Search books by ID
- Issue a book
- Return a book

## Technologies
- C++
- Git
- GitHub
- Visual Studio Code

## Developer
Syed Shah Faisal

## Course
CSC-331(L) Software Construction & Development
# Reflection on Git Workflow and Release Management

## Use of Separate Branches

While developing the Library Manager application, I used
separate branches to manage different features independently.
The main branch contained the working version of the
application, while the feature/search and feature/issue-return
branches were used to develop additional functionality.

Using separate branches helped me organize my work and
reduce the chances of affecting existing functionality.
I could develop and test individual features before
integrating them into the main application.

This approach also helped me understand how software
development teams manage multiple features within the
same project.

## Learning from Merge Conflicts

One of the most important learning experiences during
this assignment was resolving a merge conflict.

The conflict occurred because both feature branches
modified the same sections of the main.cpp file,
particularly the menu and switch statements.

When Git detected these changes, it could not merge
them automatically. I examined the conflicting sections
and combined the required functionality from both branches.

After resolving the conflict, I compiled the application
and tested the menu options to ensure that the search,
issue and return features worked correctly.

This experience taught me the importance of reviewing
code carefully and testing existing functionality after
merging changes.

## Understanding Version Numbers

Throughout this project, I followed the Semantic
Versioning approach, which consists of three components:
MAJOR.MINOR.PATCH.

- MAJOR represents significant incompatible changes.
- MINOR represents new backward-compatible features.
- PATCH represents backward-compatible bug fixes.

The following versions were created during development:

- v1.0.0: Initial working version with add and display features.
- v1.1.0: Added book search functionality.
- v1.2.0: Added book issuing and returning functionality.
- v1.2.1: Fixed the duplicate book ID problem.

## Conclusion

This assignment helped me understand the practical use
of Git, branching, merging, conflict resolution and
release management. I also learned how meaningful commits
and version tags make software development easier to
track and maintain.

The experience improved my understanding of the complete
development process, from writing the initial code to
preparing an optimized release package.