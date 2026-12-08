/*
 * XREFs of KiUpdateThreadPriority
 * Callers:
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiCompleteKernelInit
 *     KiComputeEffectivePriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiInitializeForegroundBoostThread
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiRemoveBoostThread
 *     KiSetPriorityBoost
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 *     KiUpdateVPBackingThreadPriority
 * Callees:
 *     KeInsertQueueDpc
 *     KiComputeThreadQos
 *     KiQueryEffectivePriorityThread
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateThreadPriority(struct _KPRCB *a1, __int64 a2, struct _KTHREAD *a3, char a4, char a5)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int ProcessorCount; // esi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  int v11; // ecx
  struct _KPRCB **Prcbs; // r15
  __int64 v13; // rbp
  _KPRCB *v14; // rsi
  unsigned __int8 *PriorityState; // r14
  unsigned __int8 v16; // bl
  char v17; // al
  unsigned __int8 v18; // cl
  volatile signed __int32 *SchedulerAssist; // rdx
  int v20; // ecx
  unsigned __int32 v21; // eax
  unsigned int v22; // ecx
  unsigned int CurrentRunTime; // r8d
  _KPRIORITY_STATE *v24; // r9
  char v25; // cl
  char v26; // dl
  volatile signed __int32 *v27; // rcx
  int Priority; // edx
  int v29; // r8d
  _SINGLE_LIST_ENTRY *p_PropagateBoostsEntry; // rdx
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rcx
  struct _KPRCB *v33; // [rsp+20h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  ProcessorCount = 1;
  if ( a4 > a3->Priority )
  {
    if ( a3->AbWaitEntryCount )
    {
      p_PropagateBoostsEntry = &a3->PropagateBoostsEntry;
      if ( a3->PropagateBoostsEntry.Next == (struct _SINGLE_LIST_ENTRY *)1 )
      {
        p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
        if ( CurrentPrcb != (struct _KPRCB *)-37240LL )
        {
          p_PropagateBoostsEntry->Next = p_AbPropagateBoostsList->Next;
          p_AbPropagateBoostsList->Next = p_PropagateBoostsEntry;
          _InterlockedIncrement16(&a3->KeReferenceCount);
          if ( !CurrentPrcb->AbDpc.DeferredContext )
          {
            KeInsertQueueDpc(&CurrentPrcb->AbDpc, CurrentPrcb, 0LL);
            CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
          }
        }
      }
    }
  }
  a3->Priority = a4;
  LODWORD(CoreControlBlock) = KiComputeThreadQos((__int64)a3);
  if ( (_DWORD)CoreControlBlock != (unsigned __int8)a3->BamQosLevel )
  {
    a3->BamQosLevel = (unsigned __int8)CoreControlBlock;
  }
  if ( a5 )
  {
    v11 = *((_DWORD *)&a3->0 + 1) >> 1;
    v33 = a1;
    if ( (v11 & 1) != 0 )
    {
      CoreControlBlock = a1->CoreControlBlock;
      ProcessorCount = CoreControlBlock->ProcessorCount;
      Prcbs = CoreControlBlock->Prcbs;
      if ( !CoreControlBlock->ProcessorCount )
      {
        goto LABEL_22;
      }
    }
    else
    {
      Prcbs = &v33;
    }
    v13 = ProcessorCount;
    do
    {
      v14 = *Prcbs;
      PriorityState = (unsigned __int8 *)(*Prcbs)->PriorityState;
      v16 = *PriorityState;
      if ( (a3->Header.Size & 4) != 0 )
      {
        v17 = v16 ^ KiQueryEffectivePriorityThread(a3, *Prcbs);
      }
      else
      {
        v17 = a3->Priority ^ v16;
      }
      v18 = (v16 ^ v17 & 0x7F) & 0x7F | ((unsigned __int8)(*((_DWORD *)&a3->0 + 1) >> 1) << 7);
      *PriorityState = v18;
      SchedulerAssist = (volatile signed __int32 *)v14->SchedulerAssist;
      if ( SchedulerAssist )
      {
        v20 = v18 & 0x7F;
        if ( a3 == v14->IdleThread )
        {
          v20 = KiVpThreadSystemWorkPriority;
        }
        v21 = (unsigned __int32)*SchedulerAssist >> 8;
        if ( v20 != (unsigned __int8)v21 )
        {
          if ( v20 <= (unsigned __int8)v21 )
          {
            v22 = (v20 << 8) - ((unsigned __int8)v21 << 8);
          }
          else
          {
            v22 = (v20 - (unsigned __int8)v21) << 8;
          }
          _InterlockedAdd(SchedulerAssist, v22);
        }
      }
      CurrentRunTime = a3->CurrentRunTime;
      v24 = v14->PriorityState;
      if ( CurrentRunTime <= a3->ExpectedRunTime )
      {
        CurrentRunTime = a3->ExpectedRunTime;
      }
      v26 = 64;
      if ( CurrentRunTime < KiDynamicHeteroCpuPolicyExpectedCycles )
      {
        v26 = 0;
      }
      v25 = v24[64].AllFields ^ (v24[64].AllFields ^ a3->BamQosLevel) & 7;
      v24[64].AllFields = v26 | (v25 ^ (v25 ^ (8 * a3->HardwareFeedbackClass)) & 0x38) & 0xBF;
      KiUpdateThreadQosGroupingSummaries(v14);
      LOBYTE(CoreControlBlock) = KiUpdateStandbyStealSummaryForStandbyChange(v14);
      ++Prcbs;
      --v13;
    }
    while ( v13 );
  }
LABEL_22:
  if ( (*((_DWORD *)&a3->0 + 1) & 0x400000) != 0 )
  {
    v27 = (volatile signed __int32 *)a3->SchedulerAssist;
    Priority = a3->Priority;
    LODWORD(CoreControlBlock) = *v27;
    v29 = (unsigned __int8)*v27;
    if ( Priority != v29 )
    {
      LOBYTE(CoreControlBlock) = Priority - v29;
      _InterlockedAdd(v27, Priority - v29);
    }
  }
  return (char)CoreControlBlock;
}
