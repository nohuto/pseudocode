/*
 * XREFs of KeSetForceIdle
 * Callers:
 *     PopDeepSleepClearDisengageReason
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     RtlGetInterruptTimePrecise
 */

void KeSetForceIdle()
{
  unsigned int v0; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  unsigned __int32 v5; // ett
  int v6; // edi
  ULONGLONG v7; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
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
  if ( !KiForceIdleDisabled )
  {
    v6 = KiForceIdleState;
    v7 = RtlGetInterruptTimePrecise(&PerformanceCounter) + 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec;
    if ( v6 )
    {
      if ( v6 != 3 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      KiSetForceIdleState(2);
    }
    KiForceIdleStartTime = v7;
  }
LABEL_8:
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
