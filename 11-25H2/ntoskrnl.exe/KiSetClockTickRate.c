/*
 * XREFs of KiSetClockTickRate
 * Callers:
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetNextClockTickDueTime
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 *     KeQueryPerformanceCounter
 *     KiSetPendingTick
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiSetClockTickRate(unsigned int a1, char a2)
{
  __int64 v2; // rdi
  struct _KPRCB *CurrentPrcb; // rbx
  int v5; // r15d
  _KCLOCK_TIMER_STATE *p_ClockTimerState; // rbp
  int v7; // eax
  ULONGLONG InterruptTimePrecise; // r14
  LARGE_INTEGER *v9; // rbx
  int v10; // eax
  ULONG v11; // edx
  LARGE_INTEGER *v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v16[2]; // [rsp+40h] [rbp-58h] BYREF
  int v17; // [rsp+42h] [rbp-56h]
  __int16 v18; // [rsp+46h] [rbp-52h]
  __int64 v19; // [rsp+48h] [rbp-50h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  _QWORD v21[2]; // [rsp+58h] [rbp-40h] BYREF

  v2 = a1;
  v14 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = KiClockState;
  p_ClockTimerState = &CurrentPrcb->ClockTimerState;
  if ( a2 )
  {
    guard_dispatch_icall_no_overrides(1LL, a1, &v14);
    v7 = 1;
  }
  else
  {
    guard_dispatch_icall_no_overrides(0LL, a1, &v14);
    v7 = 0;
  }
  CurrentPrcb->ClockTimerState.OneShotState = v7;
  KiSetPendingTick(1);
  if ( CurrentPrcb->ClockOwner )
  {
    KeTimeIncrement = v14;
    KiLastRequestedTimeIncrement = v2;
    if ( KiClockTimerPerCpuTickScheduling )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    KiClockTimerNextTickTime = InterruptTimePrecise + (unsigned int)KeTimeIncrement;
    KiClockOwnerOneShotRequestState = a2 != 0;
    if ( v5 == 2 )
    {
      LOBYTE(v5) = _InterlockedExchange(&KiClockState, 0);
    }
    if ( (DWORD2(PerfGlobalGroupMask) & 0x100000) != 0 )
    {
      v19 = v14;
      v17 = 0;
      v21[0] = v16;
      v18 = 0;
      v16[0] = 0;
      v16[1] = v5;
      v20 = v2;
      v21[1] = 24LL;
      EtwTraceKernelEvent((int)v21, 1, 0x40100000u, 3927, 1538);
    }
  }
  else
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  CurrentPrcb->ClockTimerState.TimeIncrement = v14;
  CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement = v2;
  if ( KeTimeIncrement < (unsigned int)dword_140F22394 )
  {
    dword_140F22394 = KeTimeIncrement;
  }
  if ( KeTimeIncrement > (unsigned int)dword_140F22390 )
  {
    dword_140F22390 = KeTimeIncrement;
  }
  if ( (unsigned int)v2 < dword_140F2239C )
  {
    dword_140F2239C = v2;
  }
  if ( (unsigned int)v2 > dword_140F22398 )
  {
    dword_140F22398 = v2;
  }
  if ( CurrentPrcb->ClockOwner )
  {
    v9 = (LARGE_INTEGER *)((char *)&KiClockIncrementTrace + 32 * (unsigned int)KiClockIncrementTraceCount);
    KiClockIncrementTraceCount = ((_BYTE)KiClockIncrementTraceCount + 1) & 0xF;
    v10 = KiLastRequestedTimeIncrement;
    v9->LowPart = KeTimeIncrement;
    v9->HighPart = v10;
    v9[1].QuadPart = InterruptTimePrecise;
    v9[2] = KeQueryPerformanceCounter(0LL);
    LOBYTE(v9[3].LowPart) = a2;
  }
  v11 = v14;
  v12 = (LARGE_INTEGER *)((char *)p_ClockTimerState + 32 * p_ClockTimerState->ClockIncrementTraceIndex);
  p_ClockTimerState->ClockIncrementTraceIndex = ((unsigned __int8)p_ClockTimerState->ClockIncrementTraceIndex + 1) & 0xF;
  v12[99].LowPart = v11;
  v12[99].HighPart = v2;
  v12[100].QuadPart = InterruptTimePrecise;
  v12[101] = KeQueryPerformanceCounter(0LL);
  LOBYTE(v12[102].LowPart) = a2;
  return (unsigned int)v14;
}
