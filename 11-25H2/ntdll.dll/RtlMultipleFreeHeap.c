/*
 * XREFs of RtlMultipleFreeHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 */

ULONG RtlMultipleFreeHeap(HANDLE HeapHandle, ULONG Flags, ULONG Count, PVOID *Array)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
  {
    if ( !RtlFreeHeap(HeapHandle, Flags, Array[i]) )
    {
      return i;
    }
  }
  return Count;
}
