/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x18001C660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunningShareUI@@UEAA@XZ @ 0x18001C874 (--1CRunningShareUI@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  CRunningShareUI::~CRunningShareUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
