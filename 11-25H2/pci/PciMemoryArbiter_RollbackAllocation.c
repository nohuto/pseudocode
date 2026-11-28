/*
 * XREFs of PciMemoryArbiter_RollbackAllocation @ 0x140051830
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x140021733 (RtlFreeRangeList_0.c)
 *     PciRollbackMemoryOrderingLists @ 0x140051858 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_RollbackAllocation(__int64 a1)
{
  PciRollbackMemoryOrderingLists(a1);
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return 0LL;
}
