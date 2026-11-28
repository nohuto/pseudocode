/*
 * XREFs of RtlAddRange_0 @ 0x14002170F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x14006A540 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbInitializeRangeList @ 0x14006A690 (ArbInitializeRangeList.c)
 *     ArbAddInaccessibleAllocationRange @ 0x14006E974 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x14007B400 (ArbAddAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
