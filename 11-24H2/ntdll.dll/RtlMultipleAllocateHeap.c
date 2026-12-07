/*
 * XREFs of RtlMultipleAllocateHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap
 */

ULONG RtlMultipleAllocateHeap(HANDLE HeapHandle, ULONG Flags, SIZE_T Size, ULONG Count, PVOID *Array)
{
  __int64 i; // rbx
  PVOID Heap; // rax

  for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
  {
    Heap = RtlAllocateHeap(HeapHandle, Flags, Size);
    Array[i] = Heap;
    if ( !Heap )
    {
      return i;
    }
  }
  return Count;
}
