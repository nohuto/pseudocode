/*
 * XREFs of KeSetActualBasePriorityThread
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStUpdateMemoryCondition@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     CmpSetPriorityThread
 *     EtwpLogger
 *     ExpWorkQueueManagerThread
 *     IoApplyPriorityInfoThread
 *     IopCreatePassiveInterruptRealtimeThreads
 *     KeSetThreadSchedulerAssist
 *     MiFlushAllStoreSwapPages
 *     MiMappedPageWriter
 *     MiModifiedPageWriter
 *     MiNodeZeroConductor
 *     MiSetZeroPageThreadPriority
 *     MiStoreUpdateMemoryConditions
 *     MiWakeModifiedPageWriter
 *     MiWakeZeroingThreads
 *     NtSetInformationThread
 *     NtSetSystemInformation
 *     PfpServiceMainThreadBoost
 *     PfpServiceMainThreadUnboost
 *     PopCreatePowerThread
 *     PopFxStaticWorkPoolThread
 *     SmKmStoreHelperWorker
 * Callees:
 *     EtwTracePriority
 *     HvlNotifyLongSpinWait
 *     KiAbQueueAutoBoostDpc
 *     KiAdjustRealtimePriorityFloor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeSetActualBasePriorityThread(ULONG_PTR BugCheckParameter1, int a2)
{
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v6; // esi
  _KTHREAD *CurrentThread; // r14
  unsigned int v8; // eax
  unsigned int v9; // esi
  _KDPC *v10; // rcx
  PVOID *v11; // rdx
  PVOID *p_SystemArgument2; // r8
  int v13; // eax
  unsigned __int64 *v14; // r8
  int v15; // ecx
  unsigned __int64 updated; // rax
  struct _KPRCB *v17; // rcx
  unsigned __int64 v18; // rdi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v20; // rcx
  int v21; // r8d
  volatile signed __int32 *v22; // rcx
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  int v26; // [rsp+60h] [rbp+8h] BYREF
  __int64 v27; // [rsp+70h] [rbp+18h] BYREF

  v26 = 0;
  if ( *(_UNKNOWN **)(BugCheckParameter1 + 544) == &KiInitialProcess )
  {
    return 1LL;
  }
  v27 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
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
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v8 = *(char *)(BugCheckParameter1 + 563);
  *(_BYTE *)(BugCheckParameter1 + 645) = 0;
  v9 = v8;
  v10 = (_KDPC *)KeGetCurrentPrcb();
  if ( (char)a2 < (char)v8 )
  {
    if ( *(_BYTE *)(BugCheckParameter1 + 793) )
    {
      v11 = (PVOID *)(BugCheckParameter1 + 816);
      if ( *(_QWORD *)(BugCheckParameter1 + 816) == 1LL )
      {
        p_SystemArgument2 = &v10[581].SystemArgument2;
        if ( v10 != (_KDPC *)-37232LL )
        {
          *v11 = *p_SystemArgument2;
          *p_SystemArgument2 = v11;
          _InterlockedAdd16((volatile signed __int16 *)(BugCheckParameter1 + 868), 1u);
          KiAbQueueAutoBoostDpc(v10);
        }
      }
    }
  }
  *(_BYTE *)(BugCheckParameter1 + 563) = a2;
  *(_WORD *)(BugCheckParameter1 + 518) &= 0xF00Fu;
  *(_BYTE *)(BugCheckParameter1 + 870) = 0;
  KiAdjustRealtimePriorityFloor(BugCheckParameter1, a2);
  v13 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
  v15 = *(char *)(BugCheckParameter1 + 195);
  v26 = v13;
  if ( v13 != v15 )
  {
    if ( (_KTHREAD *)BugCheckParameter1 == CurrentThread && CurrentPrcb->NestingLevel == (_BYTE)v14 )
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, BugCheckParameter1, v14);
      v17 = KeGetCurrentPrcb();
      v18 = updated;
      SchedulerAssist = (signed __int32 *)v17->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v24 = *SchedulerAssist;
        do
        {
          v25 = v24;
          v24 = _InterlockedCompareExchange(SchedulerAssist, v24 & 0xFFDFFFFF, v24);
        }
        while ( v25 != v24 );
        if ( (v24 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
      _enable();
    }
    else
    {
      v18 = *(_QWORD *)(BugCheckParameter1 + 72);
    }
    v20 = v18 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((PKTHREAD)BugCheckParameter1);
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 5u);
    }
    v21 = v26;
    *(_QWORD *)(BugCheckParameter1 + 32) = v20;
    KiSetPriorityThread((PKTHREAD)BugCheckParameter1, &v27, v21);
  }
  v22 = *(volatile signed __int32 **)(BugCheckParameter1 + 232);
  if ( v22 && (*(_BYTE *)v22 & 0x7F) == 0x15 )
  {
    KiPriQueueThreadPriorityChanged(v22, (PKTHREAD)BugCheckParameter1);
  }
  else
  {
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  KiProcessDeferredReadyList(CurrentPrcb, &v27, CurrentIrql);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
  {
    EtwTracePriority(BugCheckParameter1, 0x531u, v9, a2, &v26);
  }
  return v9;
}
