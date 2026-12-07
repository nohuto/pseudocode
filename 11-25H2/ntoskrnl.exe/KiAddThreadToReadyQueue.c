/*
 * XREFs of KiAddThreadToReadyQueue
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     KeInsertQueueDpc
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KiAddThreadToScbQueue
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

int *__fastcall KiAddThreadToReadyQueue(struct _KPRCB *a1, struct _KSCB *a2, __int64 a3, char a4, int a5, int *a6)
{
  int v8; // ebp
  __int64 v9; // rax
  _BYTE *SchedulerAssist; // rax
  char v11; // r14
  __int64 v12; // r12
  _DWORD *v13; // r15
  unsigned __int64 SharedReadyQueueMask; // rcx
  _WORD *v15; // rdx
  __int64 Group; // rax
  __int64 v17; // rdx
  _KSHARED_READY_QUEUE *v18; // rdi
  _LIST_ENTRY *v19; // r14
  _QWORD *v20; // rdx
  struct _LIST_ENTRY *v21; // rax
  struct _LIST_ENTRY *v22; // rcx
  struct _LIST_ENTRY *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int8 v26; // dl
  int *result; // rax
  int v28; // eax
  struct _KSCB *v29; // r9
  int v30; // r8d
  int v31; // r11d
  struct _LIST_ENTRY *v32; // rdx
  _LIST_ENTRY *v33; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  unsigned int ReadySummary; // eax
  bool v37; // zf
  __int64 v38; // rax
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  bool v40; // r13
  _QWORD *v41; // rax
  _QWORD *v42; // rdx
  struct _KSCB *v43; // rcx
  __int64 v44; // [rsp+20h] [rbp-38h] BYREF
  _KSHARED_READY_QUEUE *v45; // [rsp+28h] [rbp-30h]

  if ( !a4 )
  {
    *(_DWORD *)(a3 + 436) = SharedUserData.TickCount.LowPart;
  }
  v8 = 0;
  if ( !a2 )
  {
    v9 = *(_QWORD *)(a3 + 104);
    if ( v9 )
    {
      a2 = (struct _KSCB *)(v9 + a1->ScbOffset);
    }
    else
    {
      a2 = 0LL;
    }
  }
  SchedulerAssist = a1->SchedulerAssist;
  if ( SchedulerAssist )
  {
    SchedulerAssist[16] = 0;
  }
  v11 = 0;
  *(_BYTE *)(a3 + 388) = 1;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v28 = *(_DWORD *)(a3 + 120);
  if ( (v28 & 0xC00) != 0 )
  {
    goto LABEL_9;
  }
  v29 = a2;
  v30 = 0;
  v31 = 0;
  if ( *(char *)(a3 + 195) < 16 && (v28 & 0x200) == 0 && !*(_DWORD *)(a3 + 484) && *(_BYTE *)(a3 + 390) != 1 )
  {
    v43 = a2;
    do
    {
      if ( (*(_BYTE *)&v43->0 & 2) != 0 )
      {
        v30 = -1;
        goto LABEL_40;
      }
      v43 = v43->Parent;
    }
    while ( v43 );
    do
    {
      v30 += v29->Rank;
      if ( a2->ShareRank )
      {
        v31 += *v29->ShareRank;
      }
      else if ( v30 )
      {
        break;
      }
      v29 = v29->Parent;
    }
    while ( v29 );
    if ( v31 )
    {
      v11 = 1;
    }
  }
LABEL_40:
  if ( !v30 )
  {
LABEL_9:
    v12 = *(char *)(a3 + 195);
    if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
    {
      _InterlockedOr(*(volatile signed __int32 **)(a3 + 968), 0x40000u);
    }
    v13 = (_DWORD *)(a3 + 120);
    if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
    {
      v40 = 0;
      v13 = (_DWORD *)(a3 + 120);
      if ( (unsigned int)KiReadGuestSchedulerAssistPriority(a3, 0LL) != *(_DWORD *)(a3 + 1024) )
      {
        KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
        v41 = (_QWORD *)(a3 + 1008);
        v13 = (_DWORD *)(a3 + 120);
        if ( *(_QWORD *)(a3 + 1008) == 1LL )
        {
          v42 = (_QWORD *)qword_140F231C8;
          v40 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
          if ( *(__int64 **)qword_140F231C8 != &KiUpdateVpThreadPriorityListHead )
          {
            goto LABEL_22;
          }
          *v41 = &KiUpdateVpThreadPriorityListHead;
          v13 = (_DWORD *)(a3 + 120);
          *(_QWORD *)(a3 + 1016) = v42;
          *v42 = v41;
          qword_140F231C8 = a3 + 1008;
        }
        KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
        if ( v40 )
        {
          KeInsertQueueDpc(&KiUpdateVpThreadPriorityDpc, 0LL, 0LL);
        }
      }
    }
    SharedReadyQueueMask = a1->SharedReadyQueueMask;
    if ( (*v13 & 0x2000) == 0
      || !SharedReadyQueueMask
      || ((v15 = *(_WORD **)(a3 + 576), Group = a1->Group, (unsigned __int16)Group >= *v15)
        ? (v17 = 0LL)
        : (v17 = *(_QWORD *)&v15[4 * Group + 4]),
          (SharedReadyQueueMask & v17) != SharedReadyQueueMask || v11) )
    {
      v32 = (struct _LIST_ENTRY *)(a3 + 216);
      v33 = &a1->DispatcherReadyListHead[v12];
      if ( a5 )
      {
        Flink = v33->Flink;
        if ( v33->Flink->Blink != v33 )
        {
          goto LABEL_22;
        }
        v32->Flink = Flink;
        *(_QWORD *)(a3 + 224) = v33;
        Flink->Blink = v32;
        v33->Flink = v32;
        _bittestandset(&a1->AffinitizedSelectionMask, v12);
      }
      else
      {
        Blink = v33->Blink;
        if ( Blink->Flink != v33 )
        {
          goto LABEL_22;
        }
        v32->Flink = v33;
        *(_QWORD *)(a3 + 224) = Blink;
        Blink->Flink = v32;
        v33->Blink = v32;
      }
      ReadySummary = a1->ReadySummary;
      v37 = ++a1->ReadyThreadCount == 1;
      a1->ReadySummary = ReadySummary | (1 << v12);
      if ( v37 && !a1->ScbQueue.Root )
      {
        _InterlockedOr64(
          (volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues,
          a1->GroupSetMember);
      }
      v38 = *(unsigned int *)(a3 + 84);
      *(_DWORD *)(a3 + 1784) = v38;
      SharedReadyQueue = a1->SharedReadyQueue;
      a1->ReadyQueueExpectedRunTime += v38;
      KiUpdateSoftParkElectionStatisticsOnInsertion((__int64)SharedReadyQueue, a3);
      if ( (unsigned __int8)KeIsForceParkingEnabled()
        && (a1->IdleState & 0x20) != 0
        && !KiIsThreadExemptFromForcePark(a3) )
      {
        KiArmForceParkDutyCyclingForLocalReadyQueue(a1);
      }
      goto LABEL_34;
    }
    v18 = a1->SharedReadyQueue;
    v45 = v18;
    v19 = &v18->ReadyListHead[v12];
    v44 = 0LL;
    v20 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v18, (__int64)&v44);
    if ( v20 )
    {
      KxWaitForLockOwnerShip((__int64)&v44, v20);
    }
    v21 = (struct _LIST_ENTRY *)(a3 + 216);
    if ( !a5 )
    {
      v22 = v19->Blink;
      if ( v22->Flink != v19 )
      {
        goto LABEL_22;
      }
      v21->Flink = v19;
      *(_QWORD *)(a3 + 224) = v22;
      v22->Flink = v21;
      v19->Blink = v21;
LABEL_25:
      v18->ReadySummary |= 1 << v12;
      *(_DWORD *)(a3 + 536) |= 0x80000000;
      if ( ++v18->ReadyThreadCount == 1 )
      {
        _InterlockedOr64((volatile signed __int64 *)&v18->SubNode->StealableSharedReadyQueues, v18->Affinity);
      }
      v24 = *(unsigned int *)(a3 + 84);
      *(_DWORD *)(a3 + 1784) = v24;
      v18->ReadyQueueExpectedRunTime += v24;
      KiUpdateSoftParkElectionStatisticsOnInsertion((__int64)v18, a3);
      if ( (unsigned __int8)KeIsForceParkingEnabled()
        && (a1->IdleState & 0x20) != 0
        && !KiIsThreadExemptFromForcePark(a3) )
      {
        KiArmForceParkDutyCyclingForSharedReadyQueue((__int64)a1, (__int64)v18);
      }
      _m_prefetchw(&v44);
      v25 = v44;
      if ( !v44 )
      {
        if ( (__int64 *)_InterlockedCompareExchange64((volatile signed __int64 *)v45, 0LL, (signed __int64)&v44) == &v44 )
        {
LABEL_33:
          v8 = 1;
LABEL_34:
          result = a6;
          *a6 = v8;
          return result;
        }
        v25 = KxWaitForLockChainValid(&v44);
      }
      v44 = 0LL;
      v26 = (unsigned __int8)v45;
      if ( ((v26 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v25 + 8), (__int64)v45)) & 4) != 0 )
      {
        KeWakeAddressAll(v25 + 8);
      }
      goto LABEL_33;
    }
    v23 = v19->Flink;
    if ( v19->Flink->Blink == v19 )
    {
      v21->Flink = v23;
      *(_QWORD *)(a3 + 224) = v19;
      v23->Blink = v21;
      v19->Flink = v21;
      _bittestandreset(&a1->AffinitizedSelectionMask, v12);
      goto LABEL_25;
    }
LABEL_22:
    __fastfail(3u);
  }
  KiAddThreadToScbQueue(a1, a2, a3, a5);
  result = a6;
  *a6 = 2;
  return result;
}
