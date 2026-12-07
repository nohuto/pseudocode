/*
 * XREFs of KiRemoveThreadFromAnyReadyQueue
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetPriorityThread
 * Callees:
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

unsigned __int8 __fastcall KiRemoveThreadFromAnyReadyQueue(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax

  if ( (*(_DWORD *)(a3 + 116) & 0x2000) != 0 )
  {
    return KiRemoveThreadFromScbQueue(a1, *(_QWORD *)(a3 + 944), a3, a4);
  }
  if ( *(int *)(a3 + 536) >= 0 )
  {
    return KiRemoveThreadFromReadyQueue((__int64)a1, (_QWORD *)(a3 + 216), a4);
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(a3 + 968), 0xFFFBFFFF);
  }
  v4 = *(_QWORD **)(a3 + 216);
  v5 = *(_QWORD **)(a3 + 224);
  if ( v4[1] != a3 + 216 || *v5 != a3 + 216 )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  if ( v5 == v4 )
  {
    *(_DWORD *)(a2 + 8) ^= 1 << a4;
  }
  if ( (*(_DWORD *)(a2 + 12))-- == 1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 720) + 392LL), ~*(_QWORD *)(a2 + 712));
  }
  *(_QWORD *)(a2 + 16) -= *(unsigned int *)(a3 + 1784);
  return KiUpdateSoftParkElectionStatisticsOnRemoval(a2, a3, 0);
}
