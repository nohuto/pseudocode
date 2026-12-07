/*
 * XREFs of ExpHeapInitPhase1
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAllocateTimer
 *     ExpHpEnumerateHeaps
 */

char ExpHeapInitPhase1()
{
  char v0; // bl

  v0 = 0;
  if ( (int)ExpHpEnumerateHeaps(1, (__int64)ExpHeapInitLfhStartCallback) >= 0
    && (int)ExpHpEnumerateHeaps(0, (__int64)ExpHeapInitLfhStartCallback) >= 0 )
  {
    ExpHpGCTimerPaged = (__int64)ExAllocateTimer((PEXT_CALLBACK)ExpHpGCTimerCallback, 0LL, 8u);
    if ( ExpHpGCTimerPaged )
    {
      ExpHpGCTimerNonPaged = (ULONG_PTR)ExAllocateTimer((PEXT_CALLBACK)ExpHpGCTimerCallback, (PVOID)1, 8u);
      if ( ExpHpGCTimerNonPaged )
      {
        ExpHpGCScheduledNonPaged = 0;
        ExpHpGCScheduledPaged = 0;
        ExpHpGCInitialized = 1;
        return 1;
      }
    }
  }
  return v0;
}
