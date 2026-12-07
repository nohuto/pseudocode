/*
 * XREFs of RtlWalkHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnsureSegHeapLockedForWalk
 *     RtlpHpHeapWalk
 *     RtlpWalkHeap
 */

NTSTATUS RtlWalkHeap(HANDLE HeapHandle, PRTL_HEAP_WALK_ENTRY Entry)
{
  __int64 v5; // r9

  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    return RtlpWalkHeap((__int64)HeapHandle, (__int64)Entry, 1);
  }
  RtlpEnsureSegHeapLockedForWalk((__int64)HeapHandle);
  return RtlpHpHeapWalk((__int64)HeapHandle, (__int64)Entry, 1, v5);
}
