/*
 * XREFs of KiResetForceIdle
 * Callers:
 *     KeClearForceIdle
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 * Callees:
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeIsForceIdleEngaged
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     PoTraceForceIdleReset
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KiResetForceIdle(int a1, char a2)
{
  bool v2; // bl
  bool v5; // al
  ULONGLONG v6; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  unsigned __int32 v11; // ett
  int v12; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+18h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  v2 = 0;
  if ( !a2 )
  {
    v5 = KeDisableInterrupts();
    v12 = 0;
    v2 = v5;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( KiForceIdleLock );
    }
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiSetForceIdleState(3);
    if ( a1 == 3 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec + RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    KiForceIdleStartTime = v6;
    if ( !KiForceIdleStopDpc.DpcData )
    {
      KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
    }
    KeInsertQueueDpc(&KiForceIdleStopDpc, 0LL, 0LL);
    PoTraceForceIdleReset(a1);
  }
  if ( !a2 )
  {
    _InterlockedAnd64(&KiForceIdleLock, 0LL);
    if ( v2 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v9 = *SchedulerAssist;
        do
        {
          v10 = v9;
          LODWORD(v10) = v9 & 0xFFDFFFFF;
          v11 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v9 & 0xFFDFFFFF, v9);
        }
        while ( v11 != v9 );
        if ( (v9 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb, v10, SchedulerAssist);
        }
      }
      _enable();
    }
  }
}
