/*
 * XREFs of LdrpInitializeSnapsBuffer
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlAllocateHeap
 */

__int64 LdrpInitializeSnapsBuffer()
{
  PVOID Heap; // rax
  __int64 result; // rax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1000uLL);
  if ( !Heap )
  {
    return 3221225495LL;
  }
  qword_1801D77A8 = Heap;
  qword_1801D7798 = (__int64)Heap;
  result = 0LL;
  LdrpSnapsUnicodeString = 0x10000000;
  LdrpSnapsUnicodeString2 = 0x10000000;
  return result;
}
