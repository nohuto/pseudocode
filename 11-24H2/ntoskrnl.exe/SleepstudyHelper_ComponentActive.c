/*
 * XREFs of SleepstudyHelper_ComponentActive
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SleepstudyHelper_ComponentActiveLocked
 */

__int64 __fastcall SleepstudyHelper_ComponentActive(PKSPIN_LOCK SpinLock)
{
  unsigned int active; // edi
  KIRQL v4; // bl

  active = 0;
  if ( SpinLock )
  {
    if ( SpinLock != (PKSPIN_LOCK)&SleepstudyHelperUnsupportedHandle )
    {
      v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      active = SleepstudyHelper_ComponentActiveLocked((__int64)SpinLock);
      KeReleaseSpinLock(SpinLock, v4);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return active;
}
