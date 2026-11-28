/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x18004EA84
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z @ 0x1802D0D00 (--_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x18004EF48 (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGlobalRudeWindowManager *__fastcall CGlobalRudeWindowManager::`vector deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x338);
  return this;
}
