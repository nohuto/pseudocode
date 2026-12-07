/*
 * XREFs of HalpTimerWatchdogTriggerSystemReset
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpSetTimer
 *     HalpTimerGetClockRates
 *     HalRequestClockInterrupt
 *     KeAddProcessorAffinityEx
 *     memset_0
 */

__int64 __fastcall HalpTimerWatchdogTriggerSystemReset(char a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  signed __int32 v5[8]; // [rsp+8h] [rbp-100h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v10[264]; // [rsp+60h] [rbp-A8h] BYREF

  memset_0(v10, 0, 0x100uLL);
  v2 = HalpWatchdogTimer;
  v3 = 0;
  v6 = 0;
  if ( !HalpWatchdogTimer )
  {
    return 3221225473LL;
  }
  if ( a1 )
  {
    HalpTimerWatchdogResetCount = -1LL;
    _InterlockedOr(v5, 0);
    v9 = 2097153LL;
    memset_0(v10, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v9, KiClockTimerOwner);
    HalRequestClockInterrupt(0, (unsigned __int16 *)&v9);
  }
  else
  {
    HalpTimerWatchdogResetCount = -2LL;
    _InterlockedOr(v5, 0);
    HalpTimerGetClockRates(v2, &v7, &v6);
    return (unsigned int)HalpSetTimer(v2, 3u, v6, 1, &v8);
  }
  return v3;
}
