/*
 * XREFs of KiAcquireThreadLockRaiseToDpc
 * Callers:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeAbCrossThreadDelete
 *     KeAttachProcess
 *     KeCleanupThreadState
 *     KeEnumerateQueueApc
 *     KeForceDetachProcess
 *     KeQueryCpuSetsThread
 *     KeQueryCurrentWaitInformationThread
 *     KeQueryEffectivePriorityThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeQueryTotalCycleTimeThread
 *     KeRemoveQueueApc
 *     KeRequestTerminationThread
 *     KeSetIdealProcessorThreadEx
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeUnstackDetachProcess
 *     KeUpdateThreadTag
 *     KiDetachProcess
 *     KiFlushQueueApc
 *     KiRequestSchedulerApcThread
 *     KiSchedulerApc
 *     KiUnstackDetachProcess
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     MiDetachFromWorkingSet
 *     MiUnlockStealVm
 *     PopFxActivateComponent
 *     PpmReleaseLock
 *     PspRevertContainerImpersonation
 *     PspSynchronizeThreadIsolationDomains
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall KiAcquireThreadLockRaiseToDpc(struct _KTHREAD *a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 result; // rax
  unsigned int v6; // edi

  CurrentIrql = KeGetCurrentIrql();
  result = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a2 = CurrentIrql;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
      result = a1->ThreadLock;
    }
    while ( result );
  }
  return result;
}
