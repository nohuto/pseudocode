/*
 * XREFs of KiFinalizeCoreControlBlockAssignment
 * Callers:
 *     KiConfigureAllSchedulingInformation
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddProcessorToCoreControlBlock
 *     KiAdjustRescheduleContextForProcessorAddition
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveProcessorFromCoreControlBlock
 *     KiStartRescheduleContext
 *     memset_0
 */

void __fastcall KiFinalizeCoreControlBlockAssignment(ULONG_PTR a1, char a2)
{
  unsigned int v3; // edi
  unsigned int i; // ecx
  __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rbp
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  unsigned __int8 *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  struct _SINGLE_LIST_ENTRY v13; // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v12) = a2;
  v3 = 0;
  v11 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 36); ++i )
  {
    v5 = *((_QWORD *)&KiProcessorBlock + i);
    if ( *(_DWORD *)(v5 + 36380) == *(_DWORD *)(a1 + 36380) )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiAcquirePrcbLocksForIsolationUnit(v5, 1, (unsigned __int64 *)&v11);
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *(_QWORD *)(a1 + 48) );
      }
      KiStartRescheduleContext((__int64)StaticRescheduleContext, &v11, 0LL);
      v9 = *(unsigned __int8 **)(v5 + 36440);
      KiRemoveProcessorFromCoreControlBlock(a1);
      KiAddProcessorToCoreControlBlock(v9, a1);
      KiAdjustRescheduleContextForProcessorAddition(&StaticRescheduleContext->ProcessorCount, (struct _KPRCB *)a1, v10);
      v13.Next = 0LL;
      LOBYTE(v9) = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, CurrentPrcb, 0, &v13);
      KiReleasePrcbLocksForIsolationUnit(&v11);
      if ( (_BYTE)v9 )
      {
        if ( StaticRescheduleContext->ProcessorCount )
        {
          do
          {
            KiCompleteRescheduleContextEntry(
              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                    + 32 * v3
                                                    + 8 * v3),
              CurrentPrcb,
              0LL,
              0LL);
            ++v3;
          }
          while ( v3 < StaticRescheduleContext->ProcessorCount );
        }
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
      KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)&v13, CurrentIrql);
      return;
    }
  }
}
