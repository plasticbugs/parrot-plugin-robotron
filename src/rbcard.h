// rbcard.h -- the ROMs on the card, through fsro: the file the menu found
// for NEEDS (firmware 1.11), then the rest of its folder; under an older
// menu /ARCADE/robotron.zip and its folder, then loose or zipped in
// /ROBOTRON (MAME's robotron.zip, as it is), or /ROBOTRON.ZIP. Portable:
// the plugin and the Mac model build it. (Time Pilot's tpcard.c.)
#pragma once
#include <stdbool.h>
#include <stdint.h>

#include "cvsd.h"                       // (fs_t: the SDK's sdplayer/fsro.h)
#include "rbroms.h"

#define RBCARD_HOME "/ROBOTRON"
#define RBCARD_ZIP  "/ROBOTRON.ZIP"

// path's file f (the set where the menu found it: cvsd_need), then the
// other files in its folder (f skipped by its first cluster), until all
// are found. found: those found already, never taken twice. Each ROM to
// its place (rbroms.h). A zip is never read whole: its directory, then
// each wanted entry's packed bytes into buf and unpacked after them.
// buf: max bytes (the directory, and a packed ROM with the ROM after it,
// must fit); tick: called between sectors (the plugin serves the
// console), or NULL. Returns rbroms' found bits.
uint32_t rbcard_load_here(fs_t *fs, const char *path, const fs_file_t *f, uint32_t found, uint8_t *buf, uint32_t max,
                          void (*tick)(void));
// Every file in RBCARD_HOME, then RBCARD_ZIP (where the set was before
// NEEDS), until all are found, as rbcard_load_here.
uint32_t rbcard_load_roms(fs_t *fs, uint32_t found, uint8_t *buf, uint32_t max, void (*tick)(void));
// The folder of the file the first of the set's ROMs came from ("/" for
// the top folder), as a path in out (n bytes): the CMOS's file goes there.
// False if no ROM has come, or it doesn't fit.
bool rbcard_folder(char *out, size_t n);
// The loader's sector buffer, free once the ROMs are in: main.c's CMOS
// reads and writes through it (RAM is short).
extern uint8_t rbcard_sector[512];
