/*
 * XREFs of ZwClose_0 @ 0x14002177B
 * Callers:
 *     ArbRegReadMmConfigRanges @ 0x14006AC60 (ArbRegReadMmConfigRanges.c)
 *     ArbAddInaccessibleAllocationRange @ 0x14006E914 (ArbAddInaccessibleAllocationRange.c)
 *     ArbBuildAssignmentOrdering @ 0x14006F8BC (ArbBuildAssignmentOrdering.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwClose_0(HANDLE Handle)
{
  return ZwClose(Handle);
}
