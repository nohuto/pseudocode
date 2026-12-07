/*
 * XREFs of KeClearForceIdle
 * Callers:
 *     PopDeepSleepSetDisengageReason
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeRemoveQueueDpcEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     KiResetForceIdle
 *     KiSetForceIdleState
 */

void KeClearForceIdle()
{
  unsigned int v0; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  unsigned __int32 v5; // ett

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
  if ( KiForceIdleDisabled )
  {
    goto LABEL_8;
  }
  switch ( KiForceIdleState )
  {
    case 1:
      KiSetForceIdleState(0);
      KeRemoveQueueDpcEx(&KiForceIdleStartDpc, 0);
      goto LABEL_16;
    case 2:
      KiSetForceIdleState(0);
LABEL_16:
      KiForceIdleStartTime = 0LL;
      break;
    case 3:
      if ( !KiForceIdleStartTime )
      {
        break;
      }
      goto LABEL_16;
    case 4:
      KiResetForceIdle(3, 1);
      break;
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
