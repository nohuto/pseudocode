/*
 * XREFs of KiSetClockTimerKTimerDeadlines
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeClockInterruptNotify
 *     KeInitializeClock
 *     KeResumeClockTimerFromIdle
 *     KiResetClockInterval
 *     KiResumeClockTimer
 *     KiSetClockInterval
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline
 *     KiSetClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiSetClockTimerKTimerDeadlines(struct _KPRCB *a1, ULONGLONG a2, char a3)
{
  __int64 v4; // rdi
  int IsEnabledNoReportingNoInline; // eax
  unsigned int v8; // r12d
  ULONGLONG InterruptTimePrecise; // rcx
  char v10; // r14
  unsigned __int64 v11; // rbx
  unsigned __int8 TypeFlags; // al
  char result; // al
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+41h] [rbp-BFh] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v19; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  char v22[32]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  unsigned int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  char *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  char *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]

  v4 = KiLastPseudoHrTimerExpiration + KePseudoHrTimeIncrement;
  IsEnabledNoReportingNoInline = Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline();
  v8 = KeMinimumIncrement;
  InterruptTimePrecise = a2;
  v10 = IsEnabledNoReportingNoInline == 0;
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  if ( v4 > 0 )
  {
    v11 = v4;
  }
  else
  {
    v11 = InterruptTimePrecise - v4;
  }
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v19 = InterruptTimePrecise;
    v23 = &v19;
    v15 = 0;
    v25 = &v16;
    v24 = 8LL;
    v27 = &v20;
    v16 = 1;
    v26 = 4LL;
    v21 = v11 - InterruptTimePrecise;
    v20 = v4;
    v29 = &v21;
    p_PerformanceCounter = &PerformanceCounter;
    v33 = &v17;
    v35 = &v14;
    v37 = &v15;
    v28 = 8LL;
    v30 = 8LL;
    PerformanceCounter.QuadPart = v11;
    v32 = 8LL;
    v17 = v8;
    v34 = 4LL;
    v14 = v10;
    v36 = 1LL;
    v38 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E070A0,
      (unsigned __int8 *)word_140048422,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  TypeFlags = a1->ClockTimerState.ClockTimerEntries[1].TypeFlags;
  a1->ClockTimerState.ClockTimerEntries[1].DueTime = v11;
  result = TypeFlags & 0xFD;
  a1->ClockTimerState.ClockTimerEntries[1].TolerableDelay = v8;
  a1->ClockTimerState.ClockTimerEntries[1].TypeFlags = result | (2 * v10) | 1;
  if ( a3 )
  {
    if ( KiClockOwnerOneShotRequest )
    {
      return KiSetClockTimer(a1, a2, KiClockOwnerOneShotRequest, 0, 2, v10, 0);
    }
  }
  return result;
}
