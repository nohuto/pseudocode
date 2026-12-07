/*
 * XREFs of LdrpInitializePatchData
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlAllocateHeap
 */

__int64 LdrpInitializePatchData()
{
  _QWORD *Heap; // rax

  Heap = RtlAllocateHeap(LdrpHeap, (NtdllBaseTag + 1572864) | 8, 0x18uLL);
  if ( !Heap )
  {
    return 3221225495LL;
  }
  *(_DWORD *)Heap = 1;
  Heap[1] = LdrLoadDll;
  Heap[2] = LdrGetProcedureAddress;
  NtCurrentPeb()->PatchLoaderData = Heap;
  return 0LL;
}
