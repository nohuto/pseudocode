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
 *     KeYieldProcessorEx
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
  __int64 result; // rax
  __int64 CurrentScheduledThreadProcessor; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdi
  _QWORD *v24; // rdx
  _KSCHEDULER_SUBNODE *SubNode; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int8 v28; // dl
  unsigned int i; // edi
  struct _SINGLE_LIST_ENTRY v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  __int128 v32; // [rsp+40h] [rbp-10h] BYREF
  char v33; // [rsp+80h] [rbp+30h] BYREF
  int v34; // [rsp+88h] [rbp+38h] BYREF

  v33 = 0;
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
  KiAdjustReadyQueueScanOwnerOnParkingChange((__int64)a1, a2, &v33);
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
    KiUpdateThreadPriority(v20, v19, v21, 63, CurrentScheduledThreadProcessor == v21);
  }
  if ( KiGroupSchedulingEnabled )
  {
    KiTransitionSchedulingGroupGeneration(a1, v12, SharedUserData.TickCountQuad, 1, &v31);
  }
  v30.Next = 0LL;
  KiFlushPrcbReadyLists((__int64)a1, (__int64 *)&v30);
  if ( v33 )
  {
    SharedReadyQueue = a1->SharedReadyQueue;
    v32 = 0LL;
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v32 + 1) = SharedReadyQueue;
      *(_QWORD *)&v32 = 0LL;
      v24 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v32);
      if ( v24 )
      {
        KxWaitForLockOwnerShip((__int64)&v32, v24);
      }
    }
    else
    {
      v34 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v34);
        }
        while ( SharedReadyQueue->Lock );
      }
    }
    KiFlushReadyLists(
      (__int64)SharedReadyQueue->ReadyListHead,
      &SharedReadyQueue->ReadySummary,
      (__int64 *)&v30,
      (__int64)SharedReadyQueue);
    SubNode = SharedReadyQueue->SubNode;
    v26 = ~SharedReadyQueue->Affinity;
    SharedReadyQueue->ReadyThreadCount = 0;
    SharedReadyQueue->ReadyQueueExpectedRunTime = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)&SubNode->StealableSharedReadyQueues, v26);
    if ( (KiVelocityFlags & 0x200000) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
      goto LABEL_13;
    }
    _m_prefetchw(&v32);
    v27 = v32;
    if ( !(_QWORD)v32 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v32 + 1), 0LL, (signed __int64)&v32) == &v32 )
      {
        goto LABEL_13;
      }
      v27 = KxWaitForLockChainValid((__int64 *)&v32);
    }
    *(_QWORD *)&v32 = 0LL;
    v28 = BYTE8(v32);
    if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v27 + 8), *((__int64 *)&v32 + 1))) & 4) != 0 )
    {
      KeWakeAddressAll(v27 + 8);
    }
  }
LABEL_13:
  if ( !a6 && (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) == 0 && !KiIsPrcbThread((__int64)a1->CurrentThread) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v22 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, a3, 0LL);
  KiAdjustRescheduleContextForParking((__int64)StaticRescheduleContext, (_KTHREAD *)a1);
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v30);
  v16 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 1, &v30);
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
  result = KiProcessDeferredReadyList(a1);
  if ( (WORD2(xmmword_140FC7B10) & 0x2000) != 0 )
  {
    return EtwTraceParkTransition((__int64)a1, a5, a4);
  }
  return result;
}
