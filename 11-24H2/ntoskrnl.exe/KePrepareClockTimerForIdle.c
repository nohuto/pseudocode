/*
 * XREFs of KePrepareClockTimerForIdle
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline
 *     KiCancelClockTimerKTimerDeadlines
 *     KiFindNextTimerDueTime
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetClockTimerDeadlineNoWake
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

NTSTATUS __fastcall KePrepareClockTimerForIdle(__int64 *a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 *v2; // r15
  ULONGLONG InterruptTimePrecise; // rax
  __int64 NextTickDueTime; // rsi
  ULONGLONG v5; // r12
  unsigned __int64 v6; // r13
  unsigned __int8 CurrentIrql; // r14
  int v8; // edx
  unsigned __int64 NextTimerDueTime; // rax
  __int64 v10; // rax
  $54DEFA6FBA1E6E27DB6C31C990128CF0 *v11; // rcx
  struct _KPRCB *v12; // rdi
  int v13; // r15d
  __int64 v14; // rdi
  NTSTATUS result; // eax
  unsigned __int8 ClockOwner; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 ClockActive; // [rsp+49h] [rbp-BFh] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-A8h]
  ULONGLONG v21; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG *v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  unsigned __int8 *p_ClockOwner; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  unsigned __int8 *p_ClockActive; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  __int64 *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  __int64 *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  unsigned __int64 *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = a1;
  v20 = a1;
  PerformanceCounter.QuadPart = 0LL;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  NextTickDueTime = -1LL;
  v5 = InterruptTimePrecise;
  v6 = -1LL;
  if ( CurrentPrcb->ClockOwner )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( (unsigned int)Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline() )
    {
      goto LABEL_21;
    }
    KiSetClockTimerDeadlineNoWake((__int64)CurrentPrcb, 1);
    if ( (CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TypeFlags & 1) == 0 )
    {
      goto LABEL_21;
    }
    v8 = 2;
    goto LABEL_7;
  }
  v18 = -1LL;
  if ( KiSerializeTimerExpiration )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    goto LABEL_21;
  }
  NextTimerDueTime = KiFindNextTimerDueTime((__int64)CurrentPrcb, InterruptTimePrecise, 0, &v18);
  v6 = v18;
  if ( NextTimerDueTime < v18 )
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
    goto LABEL_21;
  }
  if ( v6 > CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime )
  {
    KiSetClockTimer((__int64)CurrentPrcb, v5, v6, KeMinimumIncrement, 1, 0, 0);
    goto LABEL_21;
  }
  if ( !(unsigned int)Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline() )
  {
    v8 = 1;
LABEL_7:
    KiSetClockTimerDeadlineNoWake((__int64)CurrentPrcb, v8);
  }
LABEL_21:
  v10 = 0LL;
  v11 = &CurrentPrcb->ClockTimerState.ClockTimerEntries[0].12;
  while ( (v11->TypeFlags & 1) == 0 || (v11->TypeFlags & 2) != 0 )
  {
    ++v10;
    v11 += 16;
    if ( v10 >= 7 )
    {
      v12 = KeGetCurrentPrcb();
      v13 = KiClockTimerOwner;
      if ( (v12->PendingTickFlags & 1) != 0 )
      {
        guard_dispatch_icall_no_overrides(v11);
        v12->PendingTickFlags &= ~1u;
        v12->ClockTimerState.ClockActive = 0;
      }
      if ( v12->Number == v13 )
      {
        ++dword_140F22444;
      }
      if ( v12->ClockOwner )
      {
        v12->ClockOwner = 0;
      }
      v2 = v20;
      v14 = -1LL;
      goto LABEL_35;
    }
  }
  if ( KiShouldRearmClockTimer((__int64)CurrentPrcb, v5, 0) )
  {
    CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    KiSetNextClockTickDueTime(v5, 0);
  }
  NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
  v14 = NextTickDueTime - v5;
LABEL_35:
  CurrentPrcb->ClockTimerState.ClockArmedForIdle = 1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v21 = v5;
    v27 = 8LL;
    v26 = &v21;
    ClockOwner = CurrentPrcb->ClockOwner;
    v33 = 8LL;
    p_ClockOwner = &ClockOwner;
    ClockActive = CurrentPrcb->ClockTimerState.ClockActive;
    p_ClockActive = &ClockActive;
    v32 = &v22;
    v34 = &v23;
    v36 = &v24;
    v35 = 8LL;
    v37 = 8LL;
    v29 = 1LL;
    v31 = 1LL;
    v22 = v14;
    v23 = NextTickDueTime;
    v24 = v6;
    result = tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E070A0,
               (unsigned __int8 *)byte_1400482ED,
               0LL,
               0LL,
               8u,
               &v25);
  }
  if ( v2 )
  {
    *v2 = NextTickDueTime;
  }
  return result;
}
