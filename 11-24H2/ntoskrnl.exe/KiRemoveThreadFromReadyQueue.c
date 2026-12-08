/*
 * XREFs of KiRemoveThreadFromReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

__int64 __fastcall KiRemoveThreadFromReadyQueue(struct _KPRCB *a1, _QWORD *a2, char a3)
{
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  _QWORD **v7; // rax
  bool v8; // zf

  v5 = a2 - 27;
  if ( (v5[15] & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)v5[121], 0xFFFBFFFF);
  }
  v6 = (_QWORD *)*a2;
  v7 = (_QWORD **)a2[1];
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || *v7 != a2 )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = v7;
  if ( v7 == v6 )
  {
    a1->ReadySummary ^= 1 << a3;
  }
  v8 = a1->ReadyThreadCount-- == 1;
  if ( v8 && !a1->ScbQueue.Root )
  {
    _InterlockedAnd64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, ~a1->GroupSetMember);
  }
  a1->ReadyQueueExpectedRunTime -= *((unsigned int *)v5 + 446);
  return KiUpdateSoftParkElectionStatisticsOnRemoval((__int64)a1->SharedReadyQueue, (__int64)v5, 0);
}
