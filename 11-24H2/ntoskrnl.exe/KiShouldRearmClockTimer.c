/*
 * XREFs of KiShouldRearmClockTimer
 * Callers:
 *     KePrepareClockTimerForIdle
 *     KeUpdatePendingQosRequest
 *     KiCancelClockTimer
 *     KiRestoreClockTickRate
 *     KiSetClockTimer
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiGetClockTimerEarliestDeadline
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiShouldRearmClockTimer(struct _KPRCB *a1, ULONGLONG InterruptTimePrecise, char a3)
{
  unsigned __int64 NextTickDueTime; // rdi
  __int64 TolerableDelay; // rsi
  ULONGLONG v8; // r15
  int ClockTimerEarliestDeadline; // eax
  unsigned __int64 DueTime; // rdx
  unsigned int v11; // r11d
  bool v12; // cc
  unsigned __int8 ClockOwner; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v18; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  unsigned __int8 *p_ClockOwner; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  ULONGLONG *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  int *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  unsigned __int64 *v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  __int64 *v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  char *v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]

  if ( !a1->ClockTimerState.ClockActive )
  {
    return 1;
  }
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  NextTickDueTime = a1->ClockTimerState.NextTickDueTime;
  TolerableDelay = (unsigned int)KeMinimumIncrement;
  v8 = (unsigned int)KeMinimumIncrement + InterruptTimePrecise;
  ClockTimerEarliestDeadline = KiGetClockTimerEarliestDeadline(a1, a3);
  DueTime = a1->ClockTimerState.ClockTimerEntries[ClockTimerEarliestDeadline].DueTime;
  if ( a1->ClockTimerState.ClockTimerEntries[ClockTimerEarliestDeadline].TolerableDelay >= v11 )
  {
    TolerableDelay = a1->ClockTimerState.ClockTimerEntries[ClockTimerEarliestDeadline].TolerableDelay;
  }
  if ( v8 > DueTime + TolerableDelay )
  {
    v12 = NextTickDueTime <= v8;
  }
  else
  {
    if ( NextTickDueTime < DueTime )
    {
      return 1;
    }
    v12 = NextTickDueTime <= DueTime + TolerableDelay;
  }
  if ( !v12 )
  {
    return 1;
  }
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v43 = 0;
    v46 = 0;
    v23 = &v18;
    ClockOwner = a1->ClockOwner;
    p_ClockOwner = &ClockOwner;
    v29 = &v19;
    v32 = &v16;
    v35 = &v20;
    v38 = &v21;
    p_PerformanceCounter = &PerformanceCounter;
    v44 = &v15;
    v24 = 8;
    v30 = 8;
    v16 = ClockTimerEarliestDeadline;
    v20 = DueTime;
    v36 = 8;
    v21 = DueTime + TolerableDelay;
    v39 = 8;
    v42 = 8;
    v18 = InterruptTimePrecise;
    v27 = 1;
    v19 = v8;
    v33 = 4;
    PerformanceCounter.QuadPart = NextTickDueTime;
    v15 = a3;
    v45 = 1;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E070A0,
      (unsigned __int8 *)&dword_140047F44,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  return 0;
}
