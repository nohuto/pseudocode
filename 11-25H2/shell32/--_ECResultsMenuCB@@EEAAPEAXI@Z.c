/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x180427458
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z @ 0x180427390 (--_ECResultsMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UEAAKXZ @ 0x180429930 (-Release@CResultsMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsMenuCB@@EEAA@XZ @ 0x1804272D0 (--1CResultsMenuCB@@EEAA@XZ.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  CResultsMenuCB::~CResultsMenuCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
