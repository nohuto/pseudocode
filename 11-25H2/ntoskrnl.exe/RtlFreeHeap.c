/*
 * XREFs of RtlFreeHeap
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     RtlpFreeNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpLogHeapFailure
 */

BOOLEAN __stdcall RtlFreeHeap(PVOID HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  BOOLEAN v6; // bl

  v6 = 0;
  if ( ((unsigned __int64)HeapHandle & (unsigned __int64)BaseAddress) == 0 )
  {
    if ( !BaseAddress )
    {
      return 1;
    }
    if ( !HeapHandle )
    {
      RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    return RtlpFreeNTHeapInternal(HeapHandle, (unsigned __int64)BaseAddress, Flags);
  }
  return v6;
}
