/*
 * XREFs of RtlDeleteRange_0 @ 0x1400217F9
 * Callers:
 *     ArbBacktrackAllocation @ 0x140081160 (ArbBacktrackAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteRange_0(PRTL_RANGE_LIST RangeList, ULONGLONG Start, ULONGLONG End, PVOID Owner)
{
  return RtlDeleteRange(RangeList, Start, End, Owner);
}
