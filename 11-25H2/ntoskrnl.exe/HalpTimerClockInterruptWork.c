/*
 * XREFs of HalpTimerClockInterruptWork
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeInsertQueueDpc
 */

BOOLEAN HalpTimerClockInterruptWork()
{
  BOOLEAN result; // al
  char v1; // bl
  _KDPC *v2; // rcx

  result = HalpClockWorkUnion;
  if ( (_WORD)HalpClockWorkUnion )
  {
    v1 = BYTE1(HalpClockWorkUnion);
    LOWORD(HalpClockWorkUnion) = 0;
    if ( result )
    {
      result = McaWmiCallback;
      if ( McaWmiCallback )
      {
        result = guard_dispatch_icall_no_overrides(1496727831LL, 1LL);
      }
    }
    if ( v1 )
    {
      result = KiProcessorBlock;
      v2 = *(_KDPC **)(*(_QWORD *)&KiProcessorBlock + 128LL);
      if ( v2 )
      {
        *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 128LL) = 0LL;
        return KeInsertQueueDpc(
                 v2,
                 (PVOID)SharedUserData.SystemTime.LowPart,
                 (PVOID)HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart));
      }
    }
  }
  return result;
}
