/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1801BAD1C
 * Callers:
 *     ??_ECDrivesViewCallback@@GCI@EAAPEAXI@Z @ 0x18048B2B0 (--_ECDrivesViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1802209A8 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
