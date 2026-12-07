/*
 * XREFs of RtlCreateHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCreateHeap
 */

HANDLE RtlCreateHeap(ULONG Flags, PVOID HeapBase, SIZE_T ReserveSize, SIZE_T CommitSize, PVOID Lock, PVOID Parameters)
{
  return RtlpCreateHeap(Flags, HeapBase, ReserveSize, CommitSize, (_RTL_CRITICAL_SECTION *)Lock, (__int64)Parameters, 0);
}
