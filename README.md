# Flight / Bus Reservation Manifest

A menu-driven C program that manages seat bookings using structures and file handling.

**Project no:** 53  
**Roll no:** 26011CSEAI0052

## Features

- Book a seat with passenger name and age
- Cancel a booking
- Display booked and available seats
- Save the manifest to a file and load it back

## How to run

```bash
gcc C_project_26011CSEAI0052.c -o reservation
./reservation
```

On Windows, run `reservation.exe` instead of `./reservation`.

## Menu

| Choice | Action |
|---|---|
| 1 | Book a seat |
| 2 | Cancel a booking |
| 3 | Display all seats |
| 4 | Save to `seats.dat` |
| 5 | Load from `seats.dat` |
| 0 | Exit |

## Structure

```c
struct Reservation {
    int seat;       // seat number (1-10)
    char name[50];  // passenger name
    int age;        // passenger age
    int booked;     // 1 = booked, 0 = available
};
```

## Functions

| Function | Purpose |
|---|---|
| `book` | Books an available seat |
| `cancel` | Cancels an existing booking |
| `display` | Shows the status of every seat |
| `save` | Writes the array to the file using `fwrite` |
| `load` | Reads the array from the file using `fread` |

## Sample input and output

The menu is shown before every choice. It is left out below to keep the sample short.

**Book a seat**

```
Choice:1
Seat number (1-10): 2
Name: Asha Rao
Age: 20
Seat booked
```

**Try to book the same seat again**

```
Choice:1
Seat number (1-10): 2
Already booked
```

**Display seats**

```
Choice:3
Seat 1: Available
Seat 2: Booked - Asha Rao, 20
Seat 3: Available
...
Seat 10: Available
```

**Save, cancel, then load**

```
Choice:4
Saved
Choice:2
Seat number (1-10): 2
Booking cancelled
Choice:5
Loaded
```

After loading, seat 2 shows as booked again. Choose 0 to exit.

## Limitations

- The bus or flight has 10 seats. Change `SEATS` to alter this.
- Data is not saved automatically. Choose **4** before exiting.
- Loading replaces any unsaved bookings.
- Enter only numbers for choice, seat and age. Letters can end the program.
- Age is not checked for a sensible range.
