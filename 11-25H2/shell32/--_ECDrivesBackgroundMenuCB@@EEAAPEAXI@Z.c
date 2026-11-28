/*
 * XREFs of ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18030F738
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z @ 0x18030F6B0 (--_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x180311CA0 (-Release@CDrivesBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x18030F4BC (--1CDrivesBackgroundMenuCB@@EEAA@XZ.c)
 */

CDrivesBackgroundMenuCB *__fastcall CDrivesBackgroundMenuCB::`vector deleting destructor'(
        CDrivesBackgroundMenuCB *this,
        char a2)
{
  CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
