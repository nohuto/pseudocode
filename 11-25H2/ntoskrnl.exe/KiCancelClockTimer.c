/*
 * XREFs of KiCancelClockTimer
 * Callers:
 *     KeUpdatePendingQosRequest
 *     KiCancelClockTimerKTimerDeadlines
 *     KiResetClockIntervalOneShot
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiCancelClockTimer(struct _KPRCB *a1, signed int a2, char a3)
{
  char result; // al
  ULONGLONG InterruptTimePrecise; // rbx
  char v7; // [rsp+30h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9[2]; // [rsp+40h] [rbp+7h] BYREF
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+6Ch] [rbp+33h]
  char *v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+7Ch] [rbp+43h]

  result = 2 * a2;
  a1->ClockTimerState.ClockTimerEntries[a2].TypeFlags &= ~1u;
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v12 = 0;
    v15 = 0;
    p_PerformanceCounter = &PerformanceCounter;
    PerformanceCounter.LowPart = a2;
    v13 = &v7;
    v11 = 4;
    v7 = a3;
    v14 = 1;
    result = tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E070D8,
               (unsigned __int8 *)word_140048732,
               0LL,
               0LL,
               4u,
               v9);
  }
  if ( a3 )
  {
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      InterruptTimePrecise = 0LL;
    }
    result = KiShouldRearmClockTimer(a1, InterruptTimePrecise, 1);
    if ( result )
    {
      a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      return KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
    }
  }
  return result;
}
