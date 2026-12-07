/*
 * XREFs of RtlCreateHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCreateHeap
 */

PVOID __stdcall RtlCreateHeap(
        ULONG Flags,
        PVOID HeapBase,
        SIZE_T ReserveSize,
        SIZE_T CommitSize,
        PVOID Lock,
        PRTL_HEAP_PARAMETERS Parameters)
{
  return (PVOID)RtlpCreateHeap(
                  Flags,
                  (char *)HeapBase,
                  (void *)ReserveSize,
                  CommitSize,
                  (__int64)Lock,
                  (__int128 *)Parameters);
}
