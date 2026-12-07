/*
 * XREFs of RtlLZ4_malloc
 * Callers:
 *     LZ4HC_compress_optimal
 * Callees:
 *     RtlAllocateHeap
 */

PVOID RtlLZ4_malloc()
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x10030uLL);
}
