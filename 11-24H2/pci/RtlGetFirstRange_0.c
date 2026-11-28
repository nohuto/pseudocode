/*
 * XREFs of RtlGetFirstRange_0 @ 0x140021745
 * Callers:
 *     ArbOverrideConflict @ 0x14006A7B0 (ArbOverrideConflict.c)
 *     ArbShareDriverExclusive @ 0x1400710E4 (ArbShareDriverExclusive.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
