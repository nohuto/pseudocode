/*
 * XREFs of RtlpWalkHeapInternal
 * Callers:
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpQueryExtendedInformationHeap
 * Callees:
 *     RtlpEnsureSegHeapLockedForWalk
 *     RtlpHpHeapWalk
 *     RtlpWalkHeap
 */

__int64 __fastcall RtlpWalkHeapInternal(__int64 a1, __int64 a2, char a3)
{
  __int64 v7; // r9

  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return RtlpWalkHeap(a1, (PRTL_HEAP_WALK_ENTRY)a2, a3);
  }
  RtlpEnsureSegHeapLockedForWalk(a1);
  return RtlpHpHeapWalk(a1, (PRTL_HEAP_WALK_ENTRY)a2, a3, v7);
}
