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

__int64 __fastcall KiRemoveThreadFromReadyQueue(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  bool v8; // zf

  v5 = (__int64)(a2 - 27);
  if ( (*(_DWORD *)(v5 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(v5 + 968), 0xFFFBFFFF);
  }
  v6 = (_QWORD *)*a2;
  v7 = (_QWORD *)a2[1];
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (_QWORD *)*v7 != a2 )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = v7;
  if ( v7 == v6 )
  {
    *(_DWORD *)(a1 + 33752) ^= 1 << a3;
  }
  v8 = (*(_DWORD *)(a1 + 34420))-- == 1;
  if ( v8 && !*(_QWORD *)(a1 + 33840) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 384LL), ~*(_QWORD *)(a1 + 200));
  }
  *(_QWORD *)(a1 + 34424) -= *(unsigned int *)(v5 + 1784);
  return KiUpdateSoftParkElectionStatisticsOnRemoval(*(_QWORD *)(a1 + 36424), v5, 0);
}
