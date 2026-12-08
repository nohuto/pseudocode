/*
 * XREFs of KiAddThreadToPrcbQueue
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiGroupSchedulingGenerationEnd
 *     KiRemoveThreadFromSchedulingGroup
 * Callees:
 *     KeInsertQueueDpc
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiIsThreadExemptFromForcePark
 *     KiReadGuestSchedulerAssistPriority
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

int *__fastcall KiAddThreadToPrcbQueue(struct _KPRCB *a1, __int64 a2, int a3, int a4, char a5, int *a6)
{
  __int64 v7; // r15
  unsigned __int64 SharedReadyQueueMask; // rcx
  _WORD *v11; // rdx
  int v12; // esi
  __int64 Group; // rax
  __int64 v14; // rdx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _LIST_ENTRY *v16; // r14
  _QWORD *v17; // rdx
  struct _LIST_ENTRY *v18; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int8 v23; // dl
  int *result; // rax
  struct _LIST_ENTRY *v25; // rdx
  _LIST_ENTRY *v26; // rcx
  struct _LIST_ENTRY *v27; // rax
  struct _LIST_ENTRY *v28; // rax
  unsigned int ReadySummary; // eax
  bool v30; // zf
  __int64 v31; // rax
  _KSHARED_READY_QUEUE *v32; // rcx
  bool v33; // bl
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  __int128 v36; // [rsp+20h] [rbp-38h] BYREF
  int v37; // [rsp+68h] [rbp+10h] BYREF

  v7 = a3;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a2 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    v33 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority(a2, 0LL) != *(_DWORD *)(a2 + 1024) )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v34 = (_QWORD *)(a2 + 1008);
      if ( *(_QWORD *)(a2 + 1008) == 1LL )
      {
        v35 = (_QWORD *)qword_140F230A8;
        v33 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140F230A8 != &KiUpdateVpThreadPriorityListHead )
        {
          goto LABEL_15;
        }
        *v34 = &KiUpdateVpThreadPriorityListHead;
        *(_QWORD *)(a2 + 1016) = v35;
        *v35 = v34;
        qword_140F230A8 = a2 + 1008;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v33 )
      {
        KeInsertQueueDpc(&KiUpdateVpThreadPriorityDpc, 0LL, 0LL);
      }
    }
  }
  SharedReadyQueueMask = a1->SharedReadyQueueMask;
  if ( (*(_DWORD *)(a2 + 120) & 0x2000) != 0 && SharedReadyQueueMask )
  {
    v11 = *(_WORD **)(a2 + 576);
    v12 = 0;
    Group = a1->Group;
    if ( (unsigned __int16)Group >= *v11 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = *(_QWORD *)&v11[4 * Group + 4];
    }
    if ( (SharedReadyQueueMask & v14) == SharedReadyQueueMask && !a5 )
    {
      SharedReadyQueue = a1->SharedReadyQueue;
      v16 = &SharedReadyQueue->ReadyListHead[v7];
      v36 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v36 + 1) = SharedReadyQueue;
        *(_QWORD *)&v36 = 0LL;
        v17 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v36);
        if ( v17 )
        {
          KxWaitForLockOwnerShip((__int64)&v36, v17);
        }
      }
      else
      {
        v37 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v37);
          }
          while ( SharedReadyQueue->Lock );
        }
      }
      v18 = (struct _LIST_ENTRY *)(a2 + 216);
      if ( !a4 )
      {
        Blink = v16->Blink;
        if ( Blink->Flink != v16 )
        {
          goto LABEL_15;
        }
        v18->Flink = v16;
        *(_QWORD *)(a2 + 224) = Blink;
        Blink->Flink = v18;
        v16->Blink = v18;
LABEL_21:
        SharedReadyQueue->ReadySummary |= 1 << v7;
        *(_DWORD *)(a2 + 536) |= 0x80000000;
        if ( ++SharedReadyQueue->ReadyThreadCount == 1 )
        {
          _InterlockedOr64(
            (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
            SharedReadyQueue->Affinity);
        }
        v21 = *(unsigned int *)(a2 + 84);
        *(_DWORD *)(a2 + 1784) = v21;
        SharedReadyQueue->ReadyQueueExpectedRunTime += v21;
        KiUpdateSoftParkElectionStatisticsOnInsertion((__int64)SharedReadyQueue, a2);
        if ( KeIsForceParkingEnabled()
          && (a1->IdleState & 0x20) != 0
          && !KiIsThreadExemptFromForcePark((struct _KTHREAD *)a2) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue((__int64)a1, (__int64)SharedReadyQueue);
        }
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          _m_prefetchw(&v36);
          v22 = v36;
          if ( (_QWORD)v36 )
          {
            goto LABEL_28;
          }
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v36 + 1),
                             0LL,
                             (signed __int64)&v36) != &v36 )
          {
            v22 = KxWaitForLockChainValid((__int64 *)&v36);
LABEL_28:
            *(_QWORD *)&v36 = 0LL;
            v23 = BYTE8(v36);
            if ( ((v23 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v22 + 8), *((__int64 *)&v36 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll(v22 + 8);
            }
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
        }
        v12 = 1;
        goto LABEL_31;
      }
      Flink = v16->Flink;
      if ( v16->Flink->Blink == v16 )
      {
        v18->Flink = Flink;
        *(_QWORD *)(a2 + 224) = v16;
        Flink->Blink = v18;
        v16->Flink = v18;
        _bittestandreset(&a1->AffinitizedSelectionMask, v7);
        goto LABEL_21;
      }
LABEL_15:
      __fastfail(3u);
    }
  }
  else
  {
    v12 = 0;
  }
  v25 = (struct _LIST_ENTRY *)(a2 + 216);
  v26 = &a1->DispatcherReadyListHead[v7];
  if ( a4 )
  {
    v28 = v26->Flink;
    if ( v26->Flink->Blink != v26 )
    {
      goto LABEL_15;
    }
    v25->Flink = v28;
    *(_QWORD *)(a2 + 224) = v26;
    v28->Blink = v25;
    v26->Flink = v25;
    _bittestandset(&a1->AffinitizedSelectionMask, v7);
  }
  else
  {
    v27 = v26->Blink;
    if ( v27->Flink != v26 )
    {
      goto LABEL_15;
    }
    v25->Flink = v26;
    *(_QWORD *)(a2 + 224) = v27;
    v27->Flink = v25;
    v26->Blink = v25;
  }
  ReadySummary = a1->ReadySummary;
  v30 = ++a1->ReadyThreadCount == 1;
  a1->ReadySummary = ReadySummary | (1 << v7);
  if ( v30 && !a1->ScbQueue.Root )
  {
    _InterlockedOr64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, a1->GroupSetMember);
  }
  v31 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v31;
  v32 = a1->SharedReadyQueue;
  a1->ReadyQueueExpectedRunTime += v31;
  KiUpdateSoftParkElectionStatisticsOnInsertion((__int64)v32, a2);
  if ( KeIsForceParkingEnabled() && (a1->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark((struct _KTHREAD *)a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue(a1);
  }
LABEL_31:
  result = a6;
  *a6 = v12;
  return result;
}
