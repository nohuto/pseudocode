/*
 * XREFs of RtlCopyRangeList_0 @ 0x14002180B
 * Callers:
 *     ArbQueryConflict @ 0x14006A890 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x14006E030 (ArbRetestAllocation.c)
 *     ArbTestAllocation @ 0x14006E200 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x14006E520 (ArbBootAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
