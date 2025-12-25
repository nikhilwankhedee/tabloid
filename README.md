
# Tabloid - Minimal Line Editor 

A tiny, **line-based text editing experiment written in C**.

This project was built for fun and learning — specifically to understand how:

* text files map to memory buffers
* line-based editing works at a low level
* simple in-place modifications can be done without complex data structures

This is **not** a full-featured editor and does not try to be one.

---

## What It Does

* Loads a text file into a fixed-size memory buffer
* Displays the file contents
* Lets you select a line number
* Replaces that line with user input
* Writes the modified content back to the file

All operations are done **in memory** using plain C.

---

## How It Works (High-Level)

1. The entire file is read into a `char buffer[1024]`
2. Newlines (`\n`) are used to identify lines
3. The buffer pointer is advanced to the selected line
4. The rest of the file is temporarily preserved
5. The selected line is replaced
6. The modified buffer is written back to disk

No dynamic allocation.
No cursor logic.
No terminal control.

---

## Usage

### Compile

```bash
gcc editor.c -o editor
```

### Run

```bash
./editor filename.txt
```

### Steps

1. The program prints the file contents
2. Enter the line number you want to edit
3. Enter the new content for that line
4. The file is overwritten with the updated content

---

## Example

Input file:

```text
Hello
World
Waynoir
```

User selects line `2` and enters `C Programming`.

Result:

```text
Hello
C Programming
Waynoir
```

---

## Limitations 

* File size is limited to **1024 bytes**
* No bounds checking on user input
* No undo / redo
* No multi-line editing
* Assumes newline-terminated lines
* No error handling for invalid line numbers

These limitations are **by design** to keep the project small and focused.

---

## Why This Exists

This project exists to:

* practice reasoning about memory and strings
* explore how editors work under the hood
* build intuition before using complex libraries or frameworks

It’s a **learning artifact**, not a production tool.

---

## Disclaimer

This code is intentionally minimal and unsafe in places.
Do **not** use it on important files.

You *will* lose data if you’re careless.
