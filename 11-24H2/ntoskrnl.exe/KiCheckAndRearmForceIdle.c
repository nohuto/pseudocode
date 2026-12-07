/*
 * XREFs of KiCheckAndRearmForceIdle
 * Callers:
 *     KiCallInterruptServiceRoutine
 *     KiForceIdleInterruptNotify
 *     KiTimer2Expiration
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeRemoveQueueDpcEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     RtlGetInterruptTimePrecise
 */

void KiCheckAndRearmForceIdle()
{
  unsigned int v0; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  unsigned __int32 v5; // ett
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  if ( KiForceIdleDisabled )
  {
    return;
  }
  _disable();
  v0 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      if ( (++v0 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v0);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( KiForceIdleLock );
  }
  if ( KiForceIdleState == 1 )
  {
    KeRemoveQueueDpcEx(&KiForceIdleStartDpc, 0);
    KiSetForceIdleState(2);
  }
  else if ( KiForceIdleState != 2 )
  {
    goto LABEL_10;
  }
  KiForceIdleStartTime = 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec
                       + RtlGetInterruptTimePrecise(&PerformanceCounter);
LABEL_10:
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v3 = *SchedulerAssist;
    do
    {
      v4 = v3;
      LODWORD(v4) = v3 & 0xFFDFFFFF;
      v5 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v3 & 0xFFDFFFFF, v3);
    }
    while ( v5 != v3 );
    if ( (v3 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v4, SchedulerAssist);
    }
  }
  _enable();
}
