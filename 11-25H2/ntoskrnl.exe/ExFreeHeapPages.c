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
  unsigned int v3; // r8d

  HeapFromVA = ExGetHeapFromVA(a1);
  return RtlpHpFreeHeap(HeapFromVA, a1, v3);
}
