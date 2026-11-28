/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x14002181D
 * Callers:
 *     ArbQueryConflict @ 0x14006A890 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x14006E090 (ArbRetestAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x140070850 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x140081810 (ArbDeleteOwnerRanges.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
