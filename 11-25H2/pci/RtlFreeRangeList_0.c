/*
 * XREFs of RtlFreeRangeList_0 @ 0x140021733
 * Callers:
 *     PciIoArbiter_CommitAllocation @ 0x14004F2E0 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x140051830 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x14005CF74 (PciFpbArbMempAddResource.c)
 *     ArbInitializeRangeList @ 0x14006A690 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x14006A890 (ArbQueryConflict.c)
 *     ArbRollbackAllocation @ 0x14006AE00 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x14006AE20 (ArbStartArbiter.c)
 *     ArbRetestAllocation @ 0x14006E030 (ArbRetestAllocation.c)
 *     ArbTestAllocation @ 0x14006E200 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x14006E520 (ArbBootAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x14006FF64 (ArbDeleteArbiterInstance.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x140070660 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1400821B0 (ArbCommitAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
