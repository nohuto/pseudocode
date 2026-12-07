/*
 * XREFs of RtlReAllocateHeap
 * Callers:
 *     _SafeReallocBlob
 *     LdrAddLoadAsDataTable
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrRemoveLoadAsDataTable
 *     LdrUnloadAlternateResourceModuleEx
 *     NtdllpReallocateStringRoutine
 *     RtlAllocateHandle
 *     RtlDebugReAllocateHeap
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpMUIEnumerateFolder
 * Callees:
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpTagReAllocateHeap
 *     RtlpLogHeapFailure
 *     RtlpReAllocateHeapInternal
 */

PVOID RtlReAllocateHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, SIZE_T Size)
{
  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( (RtlpHpHeapFeatures & 2) == 0 )
    {
      return RtlpReAllocateHeapInternal((unsigned __int64)HeapHandle, Flags, (unsigned __int64)BaseAddress, Size);
    }
  }
  else if ( (RtlpHpHeapFeatures & 2) == 0 )
  {
    return RtlpReAllocateHeapInternal((unsigned __int64)HeapHandle, Flags, (unsigned __int64)BaseAddress, Size);
  }
  return RtlpHpTagReAllocateHeap((unsigned __int64)HeapHandle, (unsigned __int64)BaseAddress, Size, Flags);
}
