/*
 * XREFs of RtlGetNextRange_0 @ 0x140021757
 * Callers:
 *     ArbOverrideConflict @ 0x14006A7B0 (ArbOverrideConflict.c)
 *     ArbShareDriverExclusive @ 0x1400710E4 (ArbShareDriverExclusive.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
