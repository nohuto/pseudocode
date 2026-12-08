/*
 * XREFs of KiReleaseThreadLockLowerIrql
 * Callers:
 *     KeAbCrossThreadDelete
 *     KeEnumerateQueueApc
 *     KeForceDetachProcess
 *     KeQueryCpuSetsThread
 *     KeQueryCurrentWaitInformationThread
 *     KeQueryEffectivePriorityThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeRemovePriQueue
 *     KeRemoveQueueApc
 *     KeSetThreadPpmPolicy
 *     KeUnstackDetachProcess
 *     KeWaitForAlertByThreadId
 *     KiDetachProcess
 *     KiFlushQueueApc
 *     KiSchedulerApc
 *     KiUnstackDetachProcess
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 *     KiWaitForAllObjects
 *     MiDetachFromWorkingSet
 *     MiUnlockStealVm
 *     PspSynchronizeThreadIsolationDomains
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall KiReleaseThreadLockLowerIrql(struct _KTHREAD *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax

  a1->ThreadLock = 0LL;
  v2 = a2;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(v2);
  return result;
}
