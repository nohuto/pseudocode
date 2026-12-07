/*
 * XREFs of HalpTimerWatchdogPreResetInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     HalpTimerWatchdogResetCountdown
 *     KeBugCheckEx
 *     RtlGetInterruptTimePrecise
 */

char HalpTimerWatchdogPreResetInterrupt()
{
  __int64 InternalData; // rax
  ULONG_PTR v1; // rbx
  ULONGLONG InterruptTimePrecise; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+18h] BYREF

  InternalData = HalpTimerGetInternalData(HalpWatchdogTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  if ( (unsigned __int64)HalpTimerWatchdogResetCount <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v1 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset < (unsigned __int64)HalpTimerWatchdogResetCount >> 1 )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      KeBugCheckEx(
        0x101u,
        v1,
        (unsigned __int64)HalpTimerWatchdogResetCount >> 1,
        InterruptTimePrecise,
        (unsigned int)KiClockTimerOwner);
    }
    HalpTimerWatchdogResetCountdown();
  }
  return 1;
}
