/*
 * XREFs of MiRemoveUnusedSegments
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     MiDeleteCachedEntries
 *     MiReduceSystemCache
 *     MiWakeCommitRequest
 */

__int64 __fastcall MiRemoveUnusedSegments(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 56);
  result = MiDeleteCachedEntries(a1, a2);
  if ( !(_DWORD)result && !*(_DWORD *)(a1 + 92) && *(_QWORD *)(a2 + 16) == 1LL )
  {
    result = MiReduceSystemCache(a1);
  }
  if ( v2 == 2 )
  {
    return MiWakeCommitRequest(a1, 0);
  }
  return result;
}
