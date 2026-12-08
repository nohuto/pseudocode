/*
 * XREFs of KiSetClockTimer
 * Callers:
 *     KeInitializeClock
 *     KePrepareClockTimerForIdle
 *     KeResumeClockTimerFromIdle
 *     KeUpdatePendingQosRequest
 *     KiResumeClockTimer
 *     KiSetClockIntervalOneShot
 *     KiSetClockTimerKTimerDeadlines
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiSetClockTimer(struct _KPRCB *a1, ULONGLONG a2, __int64 a3, int a4, int a5, char a6, char a7)
{
  int v7; // eax
  __int64 v11; // r15
  char result; // al
  ULONGLONG InterruptTimePrecise; // rax
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h]
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23[32]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  int *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  ULONGLONG *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  char *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  char *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]

  v7 = a5;
  v17 = a4;
  v16 = a5;
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    a4 = v17;
    a2 = InterruptTimePrecise;
    v7 = v16;
  }
  v11 = a2 - a3;
  if ( a3 > 0 )
  {
    v11 = a3;
  }
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v16 = v7;
    v24 = &v20;
    v26 = &v16;
    v18 = a4;
    v28 = &v21;
    v20 = a2;
    v25 = 8LL;
    v22 = v11 - a2;
    v27 = 4LL;
    v30 = &v22;
    v21 = a3;
    p_PerformanceCounter = &PerformanceCounter;
    v34 = &v18;
    v36 = &v14;
    v38 = &v15;
    v29 = 8LL;
    v31 = 8LL;
    PerformanceCounter.QuadPart = v11;
    v33 = 8LL;
    v35 = 4LL;
    v14 = a6;
    v37 = 1LL;
    v15 = a7;
    v39 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E070D8,
      (unsigned __int8 *)byte_14004853B,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v23);
  }
  a1->ClockTimerState.ClockTimerEntries[a5].TolerableDelay = v17;
  result = a1->ClockTimerState.ClockTimerEntries[a5].TypeFlags | 1;
  a1->ClockTimerState.ClockTimerEntries[a5].DueTime = v11;
  a1->ClockTimerState.ClockTimerEntries[a5].TypeFlags = result ^ (result ^ (2 * a6)) & 2;
  if ( a7 )
  {
    result = KiShouldRearmClockTimer(a1, a2, 1);
    if ( result )
    {
      a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      return KiSetNextClockTickDueTime(a2, 1);
    }
  }
  return result;
}
