/*
 * XREFs of KiReadyDeferredReadyList
 * Callers:
 *     KeYieldExecution
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiProcessPendingForegroundBoosts
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     HalpInterruptSendIpi
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSendSoftwareInterruptAffinity
 *     memset_0
 */

__int64 __fastcall KiReadyDeferredReadyList(struct _KPRCB *a1, struct _SINGLE_LIST_ENTRY *a2)
{
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  char v5; // bp
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rbx
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v9; // edx
  char Level; // r8
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned int SingleTargetIndex; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+2Ch] [rbp-2Ch]

  Next = a2->Next;
  v5 = 0;
  if ( a2->Next )
  {
    a2->Next = Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], a2, 0LL);
      Next = a2->Next;
      ++v5;
      if ( a2->Next )
      {
        a2->Next = Next->Next;
      }
      p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
      if ( (v5 & 0xF) == 0 )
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
  result = p_DeferredDispatchInterrupts->TargetType;
  if ( (_BYTE)result )
  {
    if ( (_BYTE)result == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v9 = 31;
      Level = p_DeferredDispatchInterrupts->Level;
      SingleTargetIndex = p_DeferredDispatchInterrupts->SingleTargetIndex;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v11 = 6LL;
      v13 = 0LL;
      if ( Level != 1 )
      {
        v9 = 47;
      }
      result = HalpInterruptSendIpi((int *)&v11, v9);
    }
    else
    {
      result = KiSendSoftwareInterruptAffinity(
                 &p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count,
                 p_DeferredDispatchInterrupts->Level);
    }
    if ( p_DeferredDispatchInterrupts->TargetType == 2 )
    {
      *(_QWORD *)&p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count = 2097153LL;
      result = (__int64)memset_0(
                          &p_DeferredDispatchInterrupts->MultipleTargetAffinity.8,
                          0,
                          sizeof(p_DeferredDispatchInterrupts->MultipleTargetAffinity.8));
    }
    p_DeferredDispatchInterrupts->TargetType = 0;
    p_DeferredDispatchInterrupts->SingleTargetIndex = 0xFFFF;
  }
  return result;
}
