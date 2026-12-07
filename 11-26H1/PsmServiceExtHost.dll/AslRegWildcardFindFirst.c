/*
 * XREFs of AslRegWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslpParsePattern
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindNext
 *     AslStringDuplicate
 */

__int64 __fastcall AslRegWildcardFindFirst(_QWORD *a1, __int64 **a2, _WORD *a3)
{
  __int64 *Heap; // rax
  __int64 *v7; // rbx
  int Next; // edi

  *a2 = 0LL;
  Heap = (__int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
  v7 = Heap;
  if ( !Heap )
  {
    return 3221225495LL;
  }
  Heap[2] = 0LL;
  Heap[3] = 0LL;
  Heap[1] = (__int64)Heap;
  *Heap = (__int64)Heap;
  Next = AslStringDuplicate(Heap + 3, a3);
  if ( Next < 0
    || (Next = AslpParsePattern(v7[3], v7), Next < 0)
    || (v7[2] = *v7, Next = AslRegWildcardFindNext(a1, (__int64)v7), Next < 0) )
  {
    AslRegWildcardFindClose(v7);
  }
  else
  {
    *a2 = v7;
  }
  return (unsigned int)Next;
}
