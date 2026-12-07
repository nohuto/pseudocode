/*
 * XREFs of SleepstudyHelper_ResetComponentsStartTime
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall SleepstudyHelper_ResetComponentsStartTime(PKSPIN_LOCK SpinLock)
{
  unsigned int v1; // edi
  KIRQL v3; // dl

  v1 = 0;
  if ( SpinLock )
  {
    if ( SpinLock != (PKSPIN_LOCK)&SleepstudyHelperUnsupportedHandle )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (SpinLock[1] & 3) == 3 )
      {
        SpinLock[4] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      KeReleaseSpinLock(SpinLock, v3);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
