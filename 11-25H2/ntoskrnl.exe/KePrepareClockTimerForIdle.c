/*
 * XREFs of KePrepareClockTimerForIdle
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiCancelClockTimerKTimerDeadlines
 *     KiFindNextTimerDueTime
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

NTSTATUS __fastcall KePrepareClockTimerForIdle(__int64 *a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 *v2; // r13
  ULONGLONG InterruptTimePrecise; // rax
  __int64 NextTickDueTime; // rsi
  ULONGLONG v5; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 NextTimerDueTime; // rax
  unsigned __int8 CurrentIrql; // r14
  __int64 v9; // rax
  $54DEFA6FBA1E6E27DB6C31C990128CF0 *v10; // rcx
  struct _KPRCB *v11; // rdi
  int v12; // r13d
  __int64 v13; // rdi
  NTSTATUS result; // eax
  unsigned __int8 ClockOwner; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 ClockActive; // [rsp+49h] [rbp-BFh] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v19; // [rsp+60h] [rbp-A8h]
  ULONGLONG v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG *v25; // [rsp+A8h] [rbp-60h]
  __int64 v26; // [rsp+B0h] [rbp-58h]
  unsigned __int8 *p_ClockOwner; // [rsp+B8h] [rbp-50h]
  __int64 v28; // [rsp+C0h] [rbp-48h]
  unsigned __int8 *p_ClockActive; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  __int64 *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  __int64 *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  unsigned __int64 *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = a1;
  v19 = a1;
  PerformanceCounter.QuadPart = 0LL;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  NextTickDueTime = -1LL;
  v5 = InterruptTimePrecise;
  v6 = -1LL;
  if ( CurrentPrcb->ClockOwner || (v17 = -1LL, KiSerializeTimerExpiration) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
  }
  else
  {
    NextTimerDueTime = KiFindNextTimerDueTime((__int64)CurrentPrcb, InterruptTimePrecise, 0, &v17);
    v6 = v17;
    if ( NextTimerDueTime < v17 )
    {
      v6 = NextTimerDueTime;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( v6 == -1LL )
    {
      KiCancelClockTimerKTimerDeadlines((__int64)CurrentPrcb);
    }
    else if ( v6 > CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime )
    {
      KiSetClockTimer((__int64)CurrentPrcb, v5, v6, KeMinimumIncrement, 1, 0, 0);
    }
  }
  v9 = 0LL;
  v10 = &CurrentPrcb->ClockTimerState.ClockTimerEntries[0].12;
  while ( (v10->TypeFlags & 1) == 0 || (v10->TypeFlags & 2) != 0 )
  {
    ++v9;
    v10 += 16;
    if ( v9 >= 7 )
    {
      v11 = KeGetCurrentPrcb();
      v12 = KiClockTimerOwner;
      if ( (v11->PendingTickFlags & 1) != 0 )
      {
        guard_dispatch_icall_no_overrides((__int64)v10);
        v11->PendingTickFlags &= ~1u;
        v11->ClockTimerState.ClockActive = 0;
      }
      if ( v11->Number == v12 )
      {
        ++dword_140F22364;
      }
      if ( v11->ClockOwner )
      {
        v11->ClockOwner = 0;
      }
      v2 = v19;
      v13 = -1LL;
      goto LABEL_27;
    }
  }
  if ( KiShouldRearmClockTimer((__int64)CurrentPrcb, v5, 0) )
  {
    CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    KiSetNextClockTickDueTime(v5, 0);
  }
  NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
  v13 = NextTickDueTime - v5;
LABEL_27:
  CurrentPrcb->ClockTimerState.ClockArmedForIdle = 1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v20 = v5;
    v26 = 8LL;
    v25 = &v20;
    ClockOwner = CurrentPrcb->ClockOwner;
    v32 = 8LL;
    p_ClockOwner = &ClockOwner;
    ClockActive = CurrentPrcb->ClockTimerState.ClockActive;
    p_ClockActive = &ClockActive;
    v31 = &v21;
    v33 = &v22;
    v35 = &v23;
    v34 = 8LL;
    v36 = 8LL;
    v28 = 1LL;
    v30 = 1LL;
    v21 = v13;
    v22 = NextTickDueTime;
    v23 = v6;
    result = tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E070D8,
               (unsigned __int8 *)&dword_1400481C4,
               0LL,
               0LL,
               8u,
               &v24);
  }
  if ( v2 )
  {
    *v2 = NextTickDueTime;
  }
  return result;
}
