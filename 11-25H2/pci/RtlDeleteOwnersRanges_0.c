/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x14002181D
 * Callers:
 *     ArbQueryConflict @ 0x14006A890 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x14006E030 (ArbRetestAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1400707F0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1400817B0 (ArbDeleteOwnerRanges.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
