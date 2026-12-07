/*
 * XREFs of RtlpTlsHeapAlloc
 * Callers:
 *     RtlTlsAlloc
 *     RtlTlsSetValue
 * Callees:
 *     RtlpAllocateHeapMetadata
 */

PVOID RtlpTlsHeapAlloc()
{
  return RtlpAllocateHeapMetadata((__int128 *)NtCurrentPeb()->ProcessHeap, 0x2000uLL);
}
