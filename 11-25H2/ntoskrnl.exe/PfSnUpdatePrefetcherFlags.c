/*
 * XREFs of PfSnUpdatePrefetcherFlags
 * Callers:
 *     PfSnBeginBootPhase
 *     PfSnEnablePrefetcherTimerRoutine
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PfSnUpdatePrefetcherFlags(int a1, int a2)
{
  KIRQL v4; // al
  unsigned int v5; // esi

  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140E673D0);
  v5 = dword_140E674D0;
  if ( a2 )
  {
    dword_140E674D0 |= a1;
  }
  else
  {
    dword_140E674D0 &= ~a1;
  }
  KeReleaseSpinLock(&qword_140E673D0, v4);
  return v5;
}
