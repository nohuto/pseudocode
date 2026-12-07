/*
 * XREFs of BgkDestroy
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgConsoleDestroyInterface
 *     BgDisplayBackgroundUpdate
 *     BgDisplayProgressIndicator
 *     BgkpDisableConsole
 *     BgpFwAcquireLock
 *     BgpFwLibraryDestroy
 *     BgpFwReleaseLock
 */

__int64 BgkDestroy()
{
  unsigned int v0; // ebx
  __int16 v2; // di

  v0 = 0;
  if ( !byte_140E65F74 )
  {
    return 0LL;
  }
  BgkpDisableConsole();
  byte_140E65F7C = 0;
  byte_140E65F74 = 0;
  BgDisplayProgressIndicator(0);
  byte_140E65F75 = 0;
  BgDisplayBackgroundUpdate(0);
  byte_140E65F41 = 0;
  byte_140E65F40 = 0;
  if ( qword_140E65F50 )
  {
    BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140E65F50);
    qword_140E65F50 = 0LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    BgpFwAcquireLock();
    v2 = dword_140EF05F0;
    if ( (dword_140EF05F0 & 1) == 0
      || (qword_140EF0750 = 0LL, xmmword_140EF0760 = 0LL, v0 = BgpFwLibraryDestroy(), (v2 & 0xC00) != 0xC00) )
    {
      BgpFwReleaseLock();
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v0;
}
