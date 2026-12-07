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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int16 v4; // di

  v0 = 0;
  if ( !byte_140E66078 )
  {
    return 0LL;
  }
  BgkpDisableConsole();
  byte_140E66081 = 0;
  byte_140E66078 = 0;
  BgDisplayProgressIndicator(0);
  byte_140E66079 = 0;
  BgDisplayBackgroundUpdate(0);
  byte_140E66048 = 0;
  byte_140E66038 = 0;
  if ( qword_140E66050 )
  {
    BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140E66050);
    qword_140E66050 = 0LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    BgpFwAcquireLock();
    v4 = dword_140EF0630;
    if ( (dword_140EF0630 & 1) == 0
      || (qword_140EF0790 = 0LL, xmmword_140EF07A0 = 0LL, v0 = BgpFwLibraryDestroy(), (v4 & 0xC00) != 0xC00) )
    {
      BgpFwReleaseLock(v3, v2);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v0;
}
