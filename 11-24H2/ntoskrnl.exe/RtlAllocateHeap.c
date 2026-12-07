/*
 * XREFs of RtlAllocateHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAllocateNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpLogHeapFailure
 */

PVOID __stdcall RtlAllocateHeap(PVOID HeapHandle, ULONG Flags, SIZE_T Size)
{
  void *v6; // rbx

  v6 = 0LL;
  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    return RtlpAllocateNTHeapInternal((__int64)HeapHandle, Size, Flags);
  }
  return v6;
}
