/*
 * XREFs of ZwClose_0
 * Callers:
 *     ArbAddInaccessibleAllocationRange
 *     ArbBuildAssignmentOrdering
 *     ArbRegReadMmConfigRanges
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwClose_0(HANDLE Handle)
{
  return ZwClose(Handle);
}
