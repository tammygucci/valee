/* SPDX-License-Identifier: GPL-3.0-only
 * (Vallée) SLOOP's engines as SPAMPY uses them (SPAMPY r949 / SLOOP 2.7 engines.c: the arena, the part accessors,
 * the includes), in Vallée's engine table (engines.c). Copyright (C) 2026 Leo Kuroshita (@kurogedelic), Hügelton
 * Instruments (Felucca); SLOOP (isod89); SPAMPY (Spampy-Droid). GPL-3.0. */
#include "sloop/sloop_compat.h"
#include "sloop/eng_analog.c"
#include "sloop/eng_digital.c"
#include "sloop/eng_phase.c"
#include "sloop/eng_lofi.c"
#include "sloop/eng_formant.c"
#include "sloop/eng_trio.c"
#include "sloop/eng_drawbar.c"
#include "sloop/eng_prophet.c"
#if !VALLEE_LITE
#include "sloop/eng_cz.c"
#include "sloop/eng_sid.c"
#endif
#include "sloop/eng_obervave.c"
#include "sloop/eng_wavetable.c"
#include "sloop/eng_drone.c"
