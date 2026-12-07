/*
 * XREFs of KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 * Callers:
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     KiRemoveThreadFromScbQueue
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

char __fastcall KiRemoveCurrentlyEnumeratedThreadFromReadyQueue(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v5; // r8
  struct _KPRCB *v6; // rbx
  __int64 v7; // rax
  int v8; // ecx
  __int64 SharedReadyQueue; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  bool v12; // zf
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbp

  v3 = *(unsigned __int8 *)(a1 + 8);
  v5 = a2 + 216;
  v6 = *(struct _KPRCB **)(a1 + 48 * (*(unsigned __int8 *)(a1 + 10) + 1LL));
  if ( *(_BYTE *)(a1 + 13) == 2 )
  {
    v16 = *(_QWORD *)(a1 + 32);
    v17 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)v5 == v16 && *(_QWORD *)(a2 + 224) == v16 )
    {
      KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)a1);
    }
    else
    {
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    }
    LOBYTE(v7) = KiRemoveThreadFromScbQueue(v6, v17, a2, v3);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v7 + 8);
    v8 = *(unsigned __int8 *)(a1 + 12);
    if ( !*(_BYTE *)(a1 + 12) )
    {
      if ( ((*(unsigned __int8 *)(a1 + 11) - 1) & *(unsigned __int8 *)(a1 + 11)) != 0 )
      {
        _bittestandreset(&v6->AffinitizedSelectionMask, v3);
      }
      if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
      }
      v14 = *(_QWORD **)v5;
      v15 = *(_QWORD **)(a2 + 224);
      if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || *v15 != v5 )
      {
LABEL_10:
        __fastfail(3u);
      }
      *v15 = v14;
      v14[1] = v15;
      if ( v15 == v14 )
      {
        v6->ReadySummary ^= 1 << v3;
      }
      v12 = v6->ReadyThreadCount-- == 1;
      if ( v12 && !v6->ScbQueue.Root )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)&v6->SchedulerSubNode->StealableLocalReadyQueues,
          ~v6->GroupSetMember);
      }
      v13 = a2;
      v6->ReadyQueueExpectedRunTime -= *(unsigned int *)(a2 + 1784);
      SharedReadyQueue = (__int64)v6->SharedReadyQueue;
      goto LABEL_16;
    }
    if ( v8 == 1 )
    {
      if ( ((*(unsigned __int8 *)(a1 + 11) - 1) & *(unsigned __int8 *)(a1 + 11)) != 0 )
      {
        _bittestandset(&v6->AffinitizedSelectionMask, v3);
      }
      SharedReadyQueue = (__int64)v6->SharedReadyQueue;
      if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
      }
      v10 = *(_QWORD **)v5;
      v11 = *(_QWORD **)(a2 + 224);
      if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || *v11 != v5 )
      {
        goto LABEL_10;
      }
      *v11 = v10;
      v10[1] = v11;
      if ( v11 == v10 )
      {
        *(_DWORD *)(SharedReadyQueue + 8) ^= 1 << v3;
      }
      v12 = (*(_DWORD *)(SharedReadyQueue + 12))-- == 1;
      if ( v12 )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)(*(_QWORD *)(SharedReadyQueue + 720) + 392LL),
          ~*(_QWORD *)(SharedReadyQueue + 712));
      }
      v13 = a2;
      *(_QWORD *)(SharedReadyQueue + 16) -= *(unsigned int *)(a2 + 1784);
LABEL_16:
      LOBYTE(v7) = KiUpdateSoftParkElectionStatisticsOnRemoval(SharedReadyQueue, v13, 0);
    }
  }
  return v7;
}
