/*
 * XREFs of KiHandleDeferredPreemption
 * Callers:
 *     KiSchedulerApc
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckForMaxOverQuotaScb
 *     KiCommitRescheduleContext
 *     KiDeliverApc
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueueReadyThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiSwapContext
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KzReleaseAdditionalPrcbLocks
 *     memset_0
 */

__int64 __fastcall KiHandleDeferredPreemption(__int64 a1)
{
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v4; // r10
  __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  __int64 NextThread; // rbx
  __int64 result; // rax
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // al
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v14; // r15
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r11
  unsigned __int8 AllCompareThreadStateFlags; // r8
  struct _KTHREAD *Prcb; // rdx
  _KTHREAD *SListFaultAddress; // rcx
  __int64 i; // r10
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v20; // rcx
  char v21; // bl
  __int64 j; // r15
  unsigned __int64 v23; // [rsp+60h] [rbp+30h] BYREF
  struct _SINGLE_LIST_ENTRY v24; // [rsp+68h] [rbp+38h] BYREF

  v23 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xAu);
  KiAbProcessPreContextSwitch((_QWORD *)a1, 0);
  KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, &v23);
  if ( !CurrentPrcb->NextThread )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    v24.Next = 0LL;
    memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v23, 0LL);
    if ( KiIsThreadConstrainedBySchedulingGroup(a1) )
    {
      v10 = *(_QWORD *)(a1 + 104);
      if ( v10 )
      {
        v11 = v10 + CurrentPrcb->ScbOffset;
        if ( v11 )
        {
          if ( KiCheckForMaxOverQuotaScb(v11) )
          {
            RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, CurrentPrcb);
            RescheduleContextEntryForPrcb->___u5[0] |= 2u;
            AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
            Prcb = (struct _KTHREAD *)RescheduleContextEntryForPrcb->Prcb;
            RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
            RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
            SListFaultAddress = (_KTHREAD *)Prcb->SListFaultAddress;
            *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
            RescheduleContextEntryForPrcb->NewThread = SListFaultAddress;
            if ( (AllCompareThreadStateFlags & 2) != 0 )
            {
              for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
              {
                v20 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * i
                                                     + 8 * (unsigned int)i);
                if ( v20 != RescheduleContextEntryForPrcb )
                {
                  KiAdjustRescheduleContextEntryForThreadRemoval(v20, Prcb, 0, 1);
                }
              }
              StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
            }
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v24);
    v12 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, CurrentPrcb, 0, &v24);
    Next = v24.Next;
    v14 = v12;
    if ( v12 || v24.Next )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v23);
      if ( v14 )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                  + 32 * j
                                                  + 8 * (unsigned int)j),
            CurrentPrcb,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
      if ( Next )
      {
        KiReadyDeferredReadyList(CurrentPrcb, &v24);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v23);
    }
  }
  v4 = 0LL;
  v5 = 0LL;
  v6 = v23 & 0xFFFFFFFFFFFFFFFEuLL;
  v24.Next = (struct _SINGLE_LIST_ENTRY *)(v23 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v23 & 1) != 0 )
  {
    if ( (v23 & 1) == 1 )
    {
      v4 = *(_QWORD *)(v6 + 36440) + 8LL;
      v5 = **(unsigned __int8 **)(v6 + 36440);
    }
    KzReleaseAdditionalPrcbLocks(v4, v5, (__int64 *)&v24, 1);
    v23 = v6;
  }
  NextThread = (__int64)CurrentPrcb->NextThread;
  if ( NextThread )
  {
    CurrentPrcb->NextThread = 0LL;
    KiCaptureTotalCyclesCurrentThread(CurrentPrcb, a1);
    KiUpdatePriorityMatrixForRunningTransition(CurrentPrcb, NextThread);
    if ( (_KTHREAD *)NextThread != CurrentPrcb->IdleThread && (CurrentPrcb->IdleState & 1) == 0 )
    {
      __fastfail(0x21u);
    }
    *(_BYTE *)(a1 + 643) = 38;
    *(_BYTE *)(a1 + 390) = 0;
    KiQueueReadyThread(CurrentPrcb, (__int64 *)&v23, a1);
    v21 = KiSwapContext(a1, NextThread, 0);
    KiAbProcessPostContextSwitch(a1);
    if ( v21 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      *(_DWORD *)(a1 + 116) &= ~0x40u;
      KiDeliverApc(0LL, 0LL, 0LL);
    }
  }
  else
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v23);
    KiAbProcessPostContextSwitch(a1);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
