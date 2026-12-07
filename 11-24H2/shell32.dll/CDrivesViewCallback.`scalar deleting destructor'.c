/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECDrivesViewCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CDrivesViewCallback@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
