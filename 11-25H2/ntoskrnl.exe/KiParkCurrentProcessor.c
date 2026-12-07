/*
 * XREFs of KiParkCurrentProcessor
 * Callers:
 *     KeTransitionProcessorParkState
 *     KiReparkIdlingProcessorIfNecessary
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     EtwTraceParkTransition
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWakeAddressAll
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiAdjustRescheduleContextForParking
 *     KiCommitRescheduleContext
 *     KiFlushPrcbReadyLists
 *     KiFlushReadyLists
 *     KiFlushSoftwareInterruptBatch
 *     KiGetCurrentScheduledThreadProcessor
 *     KiIsPrcbThread
 *     KiProcessDeferredReadyList
 *     KiProcessScbTracingList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateThreadPriority
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

__int64 __fastcall KiParkCurrentProcessor(struct _KPRCB *a1, __int64 a2, __int64 *a3, char a4, int a5, char a6)
{
  char v10; // r14
  unsigned __int64 GroupSetMember; // rsi
  __int64 v12; // rdx
  char v13; // al
  unsigned __int8 v14; // al
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  char v16; // di
  __int64 v17; // r8
  __int64 result; // rax
  __int64 CurrentScheduledThreadProcessor; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdi
  _QWORD *v25; // rdx
  _KSCHEDULER_SUBNODE *SubNode; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int8 v29; // dl
  unsigned int i; // edi
  __int64 v31; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+38h] [rbp-18h] BYREF
  _KSHARED_READY_QUEUE *v33; // [rsp+40h] [rbp-10h]
  char v34; // [rsp+80h] [rbp+30h] BYREF
  struct _SINGLE_LIST_ENTRY v35; // [rsp+88h] [rbp+38h] BYREF

  v34 = 0;
  v31 = 0LL;
  if ( (a1->IdleState & 0x10) == 0 || (v10 = 1, a5 != 3) )
  {
    v10 = 0;
  }
  GroupSetMember = a1->GroupSetMember;
  if ( !v10 )
  {
    _InterlockedXor64((volatile signed __int64 *)(a2 + 80), GroupSetMember);
  }
  KiAdjustReadyQueueScanOwnerOnParkingChange((__int64)a1, a2, &v34);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 120));
  v13 = 48;
  if ( a5 != 3 )
  {
    v13 = 16;
  }
  v14 = a1->IdleState | v13;
  a1->IdleState = v14;
  if ( (v14 & 1) == 0 && !v10 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 8), ~GroupSetMember);
  }
  if ( !v10 )
  {
    CurrentScheduledThreadProcessor = KiGetCurrentScheduledThreadProcessor((__int64)a1);
    KiUpdateThreadPriority(v21, v20, v22, 63, CurrentScheduledThreadProcessor == v22);
  }
  if ( KiGroupSchedulingEnabled )
  {
    KiTransitionSchedulingGroupGeneration(a1, v12, SharedUserData.TickCountQuad, 1, &v31);
  }
  v35.Next = 0LL;
  KiFlushPrcbReadyLists((__int64)a1, (__int64 *)&v35);
  if ( v34 )
  {
    SharedReadyQueue = a1->SharedReadyQueue;
    v33 = SharedReadyQueue;
    v32 = 0LL;
    v25 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v32);
    if ( v25 )
    {
      KxWaitForLockOwnerShip((__int64)&v32, v25);
    }
    KiFlushReadyLists(
      (__int64)SharedReadyQueue->ReadyListHead,
      &SharedReadyQueue->ReadySummary,
      (__int64 *)&v35,
      (__int64)SharedReadyQueue);
    SubNode = SharedReadyQueue->SubNode;
    v27 = ~SharedReadyQueue->Affinity;
    SharedReadyQueue->ReadyThreadCount = 0;
    SharedReadyQueue->ReadyQueueExpectedRunTime = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)&SubNode->StealableSharedReadyQueues, v27);
    _m_prefetchw(&v32);
    v28 = v32;
    if ( !v32 )
    {
      if ( (__int64 *)_InterlockedCompareExchange64((volatile signed __int64 *)v33, 0LL, (signed __int64)&v32) == &v32 )
      {
        goto LABEL_13;
      }
      v28 = KxWaitForLockChainValid(&v32);
    }
    v32 = 0LL;
    v29 = (unsigned __int8)v33;
    if ( ((v29 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v28 + 8), (__int64)v33)) & 4) != 0 )
    {
      KeWakeAddressAll(v28 + 8);
    }
  }
LABEL_13:
  if ( !a6 && (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) == 0 && !KiIsPrcbThread((__int64)a1->CurrentThread) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v23 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, a3, 0LL);
  KiAdjustRescheduleContextForParking((__int64)StaticRescheduleContext, (_KTHREAD *)a1);
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v35);
  v16 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 1, &v35);
  if ( !v10 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(MmWriteableSharedUserData + 874));
  }
  KiReleasePrcbLocksForIsolationUnit(a3);
  if ( v16 )
  {
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      KiCompleteRescheduleContextEntry(
        (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i),
        a1,
        0LL,
        0LL);
    }
    KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
  }
  if ( v31 )
  {
    KiProcessScbTracingList((__int64)a1, (_QWORD **)&v31);
  }
  LOBYTE(v17) = 2;
  result = KiProcessDeferredReadyList(a1, &v35, v17);
  if ( (WORD2(xmmword_140FC7B50) & 0x2000) != 0 )
  {
    return EtwTraceParkTransition((__int64)a1, a5, a4);
  }
  return result;
}
