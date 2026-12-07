/*
 * XREFs of RtlCopyRangeList_0
 * Callers:
 *     ArbBootAllocation
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbTestAllocation
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
