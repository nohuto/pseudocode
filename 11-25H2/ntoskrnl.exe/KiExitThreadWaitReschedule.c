/*
 * XREFs of KiExitThreadWaitReschedule
 * Callers:
 *     KeDelayExecutionThread
 *     KeWaitForSingleObject
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiSatisfyThreadWait
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset_0
 */

__int64 __fastcall KiExitThreadWaitReschedule(struct _KPRCB *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  bool v5; // zf
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  char v9; // r15
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r11
  struct _KTHREAD *v11; // rdx
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  __int64 v14; // r8
  unsigned int i; // r10d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v17; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v5 = (*(_BYTE *)(a2 + 112) & 8) == 0;
  v18 = 0LL;
  if ( !v5 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = 0;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, (unsigned __int64 *)&v18);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v18, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
    LOBYTE(v11) = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    RescheduleContextEntryForPrcb->___u5[0] |= 2u;
    Prcb = RescheduleContextEntryForPrcb->Prcb;
    RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
    RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = (unsigned __int8)v11 & 0xC0 | 5;
    IdleThread = Prcb->IdleThread;
    *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
    RescheduleContextEntryForPrcb->NewThread = IdleThread;
    if ( ((unsigned __int8)v11 & 2) != 0 )
    {
      for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
      {
        v17 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
        if ( v17 != RescheduleContextEntryForPrcb )
        {
          KiAdjustRescheduleContextEntryForThreadRemoval(v17, v11, 0, 1);
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, a3);
    v9 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, (struct _SINGLE_LIST_ENTRY *)a3);
  }
  KiReleasePrcbLocksForIsolationUnit(&v18);
  if ( v9 )
  {
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        KiCompleteRescheduleContextEntry(
          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * v3 + 8 * v3),
          a1,
          0LL,
          0LL);
        ++v3;
      }
      while ( v3 < StaticRescheduleContext->ProcessorCount );
    }
    KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
  }
  LOBYTE(v14) = *(_BYTE *)(a2 + 390);
  return KiProcessDeferredReadyList(a1, a3, v14);
}
