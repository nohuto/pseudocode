/*
 * XREFs of KiResumeClockTimer
 * Callers:
 *     KeResumeClockTimer
 *     KeResumeClockTimerSafe
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiEventClockStateChange
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRestoreClockTickRate
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     RtlGetInterruptTimePrecise
 */

unsigned __int8 __fastcall KiResumeClockTimer(__int64 a1)
{
  char v1; // di
  struct _KPRCB *CurrentPrcb; // rsi
  int v3; // ebx
  unsigned __int8 result; // al
  __int64 v5; // rcx
  ULONGLONG InterruptTimePrecise; // rbp
  unsigned __int8 CurrentIrql; // r14
  __int64 v8; // rdx
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp+18h] BYREF

  v10 = 0LL;
  v1 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v3 = KiClockState;
  v9 = 0LL;
  result = KiClockTimerOwner;
  if ( CurrentPrcb->Number == (_DWORD)KiClockTimerOwner )
  {
    v1 = 1;
  }
  else if ( !KiClockTimerPerCpu )
  {
    goto LABEL_8;
  }
  guard_dispatch_icall_no_overrides(a1);
  LOBYTE(v5) = 1;
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    LOBYTE(v5) = v1;
  }
  result = guard_dispatch_icall_no_overrides(v5);
  if ( !v1 )
  {
LABEL_8:
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      return result;
    }
    goto LABEL_9;
  }
  ++KiClockStats;
  CurrentPrcb->ClockOwner = 1;
LABEL_9:
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KiSetClockTimer(
      (__int64)CurrentPrcb,
      InterruptTimePrecise,
      -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
      KeMinimumIncrement,
      3,
      1,
      0);
    if ( v1 || !KiSerializeTimerExpiration )
    {
      KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, InterruptTimePrecise, v1);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(CurrentIrql);
  }
  result = KiRestoreClockTickRate(InterruptTimePrecise, &v9, (int *)&v10);
  if ( v1 )
  {
    if ( v3 == 2 )
    {
      LOBYTE(v3) = _InterlockedExchange(&KiClockState, 0);
    }
    KiEventClockStateChange(0, v3, &v10, &v9);
    result = InterruptTimePrecise + KeTimeIncrement;
    KiClockTimerNextTickTime = InterruptTimePrecise + (unsigned int)KeTimeIncrement;
  }
  return result;
}
