/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x18041EFD8
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z @ 0x18041EF10 (--_ECResultsMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UEAAKXZ @ 0x1804214B0 (-Release@CResultsMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsMenuCB@@EEAA@XZ @ 0x18041EE50 (--1CResultsMenuCB@@EEAA@XZ.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  CResultsMenuCB::~CResultsMenuCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
