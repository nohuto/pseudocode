/*
 * XREFs of RtlSizeHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpLogHeapFailure
 *     RtlpSizeHeapInternal
 */

// local variable allocation has failed, the output may be wrong!
SIZE_T RtlSizeHeap(HANDLE HeapHandle, ULONG Flags, PCVOID BaseAddress)
{
  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
  }
  return RtlpSizeHeapInternal((__int64)HeapHandle, *(__int64 *)&Flags, (unsigned __int64)BaseAddress);
}
