/*
 * XREFs of KiProcessDeferredReadyList
 * Callers:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeAdjustPriorityFloor
 *     KeAdjustWobPriority
 *     KeBoostPriorityThread
 *     KeCpuSetReportParkedProcessors
 *     KeDelayExecutionThread
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetActualBasePriorityThread
 *     KeSetAffinityProcess
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetDisableBoostProcess
 *     KeSetDisableBoostThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetThreadSchedulerAssist
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KeWaitForAlertByThreadId
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbForceProcessLockEntry
 *     KiBeginThreadWait
 *     KiExitThreadWait
 *     KiExitThreadWaitReschedule
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiParkCurrentProcessor
 *     KiSatisfyThreadWait
 *     KiSetLegacyAffinityThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     KiVpBackingThreadYieldExecution
 *     KiWaitForAllObjects
 *     PopFxActivateComponent
 *     PpmReleaseLock
 *     PspRevertContainerImpersonation
 * Callees:
 *     HalpInterruptSendIpi
 *     KiCheckForThreadDispatch
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSendSoftwareInterruptAffinity
 *     memset_0
 */

char __fastcall KiProcessDeferredReadyList(struct _KPRCB *a1, struct _SINGLE_LIST_ENTRY *a2, unsigned __int8 a3)
{
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v7; // bp
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rdi
  unsigned __int8 TargetType; // al
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v12; // edx
  char Level; // r8
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  unsigned int SingleTargetIndex; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+2Ch] [rbp-2Ch]

  Next = a2->Next;
  v7 = 0;
  if ( a2->Next )
  {
    a2->Next = Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], a2, 0LL);
      Next = a2->Next;
      ++v7;
      if ( a2->Next )
      {
        a2->Next = Next->Next;
      }
      p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
      if ( (v7 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      }
    }
    while ( Next );
  }
  else
  {
    p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  }
  TargetType = p_DeferredDispatchInterrupts->TargetType;
  if ( TargetType )
  {
    if ( TargetType == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = 31;
      Level = p_DeferredDispatchInterrupts->Level;
      SingleTargetIndex = p_DeferredDispatchInterrupts->SingleTargetIndex;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v14 = 6LL;
      v16 = 0LL;
      if ( Level != 1 )
      {
        v12 = 47;
      }
      HalpInterruptSendIpi((int *)&v14, v12);
    }
    else
    {
      KiSendSoftwareInterruptAffinity(
        &p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count,
        p_DeferredDispatchInterrupts->Level);
    }
    if ( p_DeferredDispatchInterrupts->TargetType == 2 )
    {
      *(_QWORD *)&p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count = 2097153LL;
      memset_0(
        &p_DeferredDispatchInterrupts->MultipleTargetAffinity.8,
        0,
        sizeof(p_DeferredDispatchInterrupts->MultipleTargetAffinity.8));
    }
    p_DeferredDispatchInterrupts->TargetType = 0;
    p_DeferredDispatchInterrupts->SingleTargetIndex = 0xFFFF;
  }
  return KiCheckForThreadDispatch(a1, a3);
}
