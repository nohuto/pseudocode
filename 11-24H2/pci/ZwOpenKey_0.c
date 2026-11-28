/*
 * XREFs of ZwOpenKey_0 @ 0x1400217E7
 * Callers:
 *     ArbRegReadMmConfigRanges @ 0x14006AC60 (ArbRegReadMmConfigRanges.c)
 *     ArbAddInaccessibleAllocationRange @ 0x14006E974 (ArbAddInaccessibleAllocationRange.c)
 *     ArbBuildAssignmentOrdering @ 0x14006F91C (ArbBuildAssignmentOrdering.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwOpenKey_0(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ZwOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
