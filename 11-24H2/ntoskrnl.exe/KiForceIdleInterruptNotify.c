/*
 * XREFs of KiForceIdleInterruptNotify
 * Callers:
 *     KiDispatchPassiveInterrupts
 * Callees:
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeIsForceIdleEngaged
 *     KeYieldProcessorEx
 *     KiCheckAndRearmForceIdle
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     PoTraceForceIdleReset
 *     RtlGetInterruptTimePrecise
 */

void KiForceIdleInterruptNotify()
{
  bool v0; // bl
  int v1; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  if ( !KiForceIdleDisabled )
  {
    if ( KiForceIdleState == 4 )
    {
      PerformanceCounter.QuadPart = 0LL;
      v0 = KeDisableInterrupts();
      v6 = v1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v6);
        }
        while ( KiForceIdleLock );
      }
      if ( KeIsForceIdleEngaged() )
      {
        KiSetForceIdleState(3);
        KiForceIdleStartTime = 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec
                             + RtlGetInterruptTimePrecise(&PerformanceCounter);
        if ( !KiForceIdleStopDpc.DpcData )
        {
          KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
        }
        KeInsertQueueDpc(&KiForceIdleStopDpc, 0LL, 0LL);
        PoTraceForceIdleReset(1);
      }
      _InterlockedAnd64(&KiForceIdleLock, 0LL);
      if ( v0 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v4 = *SchedulerAssist;
          do
          {
            v5 = v4;
            v4 = _InterlockedCompareExchange(SchedulerAssist, v4 & 0xFFDFFFFF, v4);
          }
          while ( v5 != v4 );
          if ( (v4 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
    }
    else if ( (unsigned int)(KiForceIdleState - 1) <= 1 )
    {
      KiCheckAndRearmForceIdle();
    }
  }
}
