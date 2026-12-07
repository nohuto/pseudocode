/*
 * XREFs of KiRemoveCurrentThreadSharedReadyQueueEnumerator
 * Callers:
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiRemoveThreadFromSharedReadyQueue
 */

__int64 __fastcall KiRemoveCurrentThreadSharedReadyQueueEnumerator(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
  return KiRemoveThreadFromSharedReadyQueue(*(_QWORD *)a1, a2, *(_BYTE *)(a1 + 12));
}
