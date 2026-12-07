/*
 * XREFs of ExIsSpecialPoolAddress
 * Callers:
 *     DifpLwSPProcessPostPoolAlloc
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolSanityChecks
 *     ExFreePoolWithTag
 *     ExQueryPoolBlockSize
 *     ExReturnPoolQuota
 *     IoFreeIrp
 *     IopFreeIrp
 *     VfHandlePoolAlloc
 * Callees:
 *     ExGetHeapFromVA
 *     ExpHpIsSpecialPoolHeap
 */

__int64 __fastcall ExIsSpecialPoolAddress(ULONG_PTR a1)
{
  ULONG_PTR HeapFromVA; // rax

  HeapFromVA = ExGetHeapFromVA(a1);
  return ExpHpIsSpecialPoolHeap(HeapFromVA);
}
