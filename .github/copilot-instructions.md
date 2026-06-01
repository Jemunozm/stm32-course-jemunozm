# Copilot instructions for stm32-course-jemunozm

This file gives repository-specific guidance for Copilot CLI sessions and future AI assistants. It pulls authoritative rules from AGENTS.md and ai-config/*.md.

---

Build / test / lint

- No automated build, test, or lint scripts are present in the repo. Search for Makefile / CMakeLists / CI configs if needed.
- Primary build environment: STM32CubeIDE. Open the student's fork in STM32CubeIDE and use the IDE's Build/Debug actions.
- Single-file / single-target builds: use the IDE project configuration (no single-file CLI target provided here).

---

High-level architecture (big picture)

- Purpose: AI-assisted teaching materials and weekly lab branches for an STM32F4xx embedded systems course (bare-metal/C).
- Branching: each week lives in its own branch (week-01 .. week-15). Student workflow: fork -> fetch upstream week-XX -> checkout week-XX (see README).
- Source layout: Src/ contains .c, Inc/ contains .h. Every .c should have a companion .h except main.c (per course rules).
- AI config: AGENTS.md + ai-config/ (RULES.md, KNOWLEDGE.md, CODESTYLE.md) define mandatory AI behavior: pedagogical rules, allowed topics per week, and coding constraints. Treat these files as authoritative and do NOT modify them.

---

Key conventions (repo-specific)

- Do not modify AGENTS.md or any files under ai-config/. These define the AI assistant behavior and course rules.
- Student work should be saved in my-work/ and pushed only to the student's fork (follow README workflow).
- File-level structure and ordering (strict):
  - Mandatory top comment block with module description + author.
  - #include and #define section.
  - Global variables / typedefs (when allowed by week).
  - Private function prototypes (static) then implementations.
- Header files: use include guards with the exact pattern `_FILENAME_H_` (no `#pragma once`).
- Naming conventions:
  - Constants / macros: ALL_CAPS_WITH_UNDERSCORES
  - Variables: all_lowercase_with_underscores
  - Functions: module_action style, where module name is lowercase and action starts with a capital letter (e.g., `trafficLight_Init()`).
- Comment style: use block comments (`/* ... */`) for documentation; `//` reserved for temporary debugging.
- Formatting: one tab per indent level; opening brace on next line is preferred; closing brace on its own line.
- Register-level rules (weeks 1–6): prefer bitwise-safe operations (`|=`, `&= ~(...)`, `^=`) when changing CMSIS registers.
- Prohibited language/features: this course uses pure C only (no C++). For early weeks, many C features (arrays, pointers, structs, etc.) are restricted — consult the appropriate ai-config/KNOWLEDGE.md for allowed concepts per week.

---

Where to look for authoritative rules

- AGENTS.md and the ai-config/ folder are the single source of truth for AI behavior and coding constraints. When in doubt, follow them exactly.
- README.md contains quick start and branch/weekly workflow notes.

---

If you want improvements

- If this file already existed, the guidance would prefer incremental edits. Since none existed, this was created from README + AGENTS.md + ai-config/*.md.

Summary: created .github/copilot-instructions.md summarizing build/test notes (none present), the repo's high-level architecture, and key coding and AI conventions. Would you like additional sections (CI templates, example build commands for a specific toolchain, or mapping of weekly branches to topics)?
