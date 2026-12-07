/*
 * XREFs of KiScheduleBugcheckRecovery
 * Callers:
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     KeAreInterruptsEnabled
 *     KeInsertQueueDpc
 *     KiRecordRecoveryFailure
 *     KiRemoveSystemWorkPriorityKick
 *     KiStallBugcheckThread
 */

void KiScheduleBugcheckRecovery()
{
  bool v0; // al
  struct _KPRCB *CurrentPrcb; // rcx
  bool v2; // bl
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v4; // eax
  __int64 v5; // rdx
  unsigned __int32 v6; // ett
  __int64 v7; // rdx
  __int64 v8; // rcx

  v0 = KeAreInterruptsEnabled();
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = v0;
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v4 = *SchedulerAssist;
    do
    {
      v5 = v4;
      LODWORD(v5) = v4 & 0xFFDFFFFF;
      v6 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v4 & 0xFFDFFFFF, v4);
    }
    while ( v6 != v4 );
    if ( (v4 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v5, SchedulerAssist);
    }
  }
  _enable();
  KiDeferredBugcheckRecoveryDpc.TargetInfoAsUlong = 531;
  KiDeferredBugcheckRecoveryDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiScheduleBugcheckRecoveryWorkItem;
  KiDeferredBugcheckRecoveryDpc.DeferredContext = 0LL;
  KiDeferredBugcheckRecoveryDpc.DpcData = 0LL;
  KiDeferredBugcheckRecoveryDpc.ProcessorHistory = 0LL;
  if ( KeInsertQueueDpc(&KiDeferredBugcheckRecoveryDpc, 0LL, 0LL) )
  {
    KiStallBugcheckThread(v8, v7);
  }
  else
  {
    KiRecordRecoveryFailure(4u);
  }
  if ( !v2 )
  {
    _disable();
  }
}
