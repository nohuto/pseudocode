/*
 * XREFs of SleepstudyHelper_ComponentInactive
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpSetBlockerActive
 */

__int64 __fastcall SleepstudyHelper_ComponentInactive(PKSPIN_LOCK SpinLock)
{
  unsigned int v1; // edi
  KIRQL v4; // si
  int v5; // eax
  bool v6; // zf

  v1 = 0;
  if ( SpinLock )
  {
    if ( SpinLock != (PKSPIN_LOCK)&SleepstudyHelperUnsupportedHandle )
    {
      v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v5 = *((_DWORD *)SpinLock + 2);
      if ( (v5 & 0x10) != 0 )
      {
        v6 = (*((_DWORD *)SpinLock + 5))-- == 1;
        *((_DWORD *)SpinLock + 2) = v5 & 0xFFFFFFEF;
        if ( v6 )
        {
          SshpSetBlockerActive((__int64)SpinLock, 0);
        }
      }
      KeReleaseSpinLock(SpinLock, v4);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
