/*
 * XREFs of HalpTimerWatchdogStart
 * Callers:
 *     HalpTimerInitializeSystemWatchdog
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpSetTimer
 *     HalpTimerGetInternalData
 *     HalpTimerWatchdogWakeSetDueTime
 */

void HalpTimerWatchdogStart()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 InternalData; // rax
  unsigned __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = HalpWatchdogTimer;
  if ( HalpWatchdogTimer )
  {
    v1 = HalpTimerWatchdogStopCount;
    if ( HalpTimerWatchdogStopCount < 0 || (--HalpTimerWatchdogStopCount, v1 - 1 < 0) )
    {
      InternalData = HalpTimerGetInternalData(HalpWatchdogTimer);
      guard_dispatch_icall_no_overrides(InternalData);
      HalpTimerWatchdogLastReset = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( (int)HalpSetTimer(v0, 3u, HalpTimerWatchdogTimeout, 1, &v3) >= 0 )
      {
        HalpTimerWatchdogArmed = 1;
        HalpTimerWatchdogWakeSetDueTime();
      }
    }
  }
}
