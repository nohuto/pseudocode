/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180565510
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800BA874 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??1CMenuBandState@@UEAA@XZ @ 0x1800B857C (--1CMenuBandState@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
