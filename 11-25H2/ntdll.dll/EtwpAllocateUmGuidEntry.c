/*
 * XREFs of EtwpAllocateUmGuidEntry
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     EtwpInsertGuidEntry
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 */

char *__fastcall EtwpAllocateUmGuidEntry(_OWORD *a1)
{
  char *Heap; // rax
  char *v3; // rbx

  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xB0uLL);
  v3 = Heap;
  if ( Heap )
  {
    memset_thunk_772440563353939046(Heap, 0, 0xB0uLL);
    *(_OWORD *)(v3 + 24) = *a1;
    *((_DWORD *)v3 + 13) = 1;
    EtwpInsertGuidEntry((PRTL_BALANCED_NODE)v3);
  }
  return v3;
}
