/*
 * XREFs of ExFreeHeapPages
 * Callers:
 *     ExGetBigPoolInfo
 *     ExPoolCleanupExpansionTable
 * Callees:
 *     ExGetHeapFromVA
 *     RtlpHpFreeHeap
 */

__int64 __fastcall ExFreeHeapPages(ULONG_PTR a1)
{
  ULONG_PTR HeapFromVA; // rax

  HeapFromVA = ExGetHeapFromVA(a1);
  return RtlpHpFreeHeap(HeapFromVA, a1);
}
