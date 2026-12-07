/*
 * XREFs of KiRemoveThreadFromSharedReadyQueue
 * Callers:
 *     KiRemoveCurrentThreadSharedReadyQueueEnumerator
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThreadsOnTarget
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

__int64 __fastcall KiRemoveThreadFromSharedReadyQueue(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r10
  _QWORD *v5; // rdx
  _QWORD *v6; // rax

  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
  }
  v4 = a2 + 216;
  v5 = *(_QWORD **)(a2 + 216);
  v6 = *(_QWORD **)(v4 + 8);
  if ( v5[1] != v4 || *v6 != v4 )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  if ( v6 == v5 )
  {
    *(_DWORD *)(a1 + 8) ^= 1 << a3;
  }
  if ( (*(_DWORD *)(a1 + 12))-- == 1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 720) + 392LL), ~*(_QWORD *)(a1 + 712));
  }
  *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a2 + 1784);
  return KiUpdateSoftParkElectionStatisticsOnRemoval(a1, a2, 0);
}
