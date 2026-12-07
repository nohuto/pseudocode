/*
 * XREFs of RtlAddSIDToBoundaryDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddSIDToBoundaryDescriptorEx
 */

NTSTATUS RtlAddSIDToBoundaryDescriptor(POBJECT_BOUNDARY_DESCRIPTOR *BoundaryDescriptor, PCSID RequiredSid)
{
  return RtlAddSIDToBoundaryDescriptorEx((__int64)BoundaryDescriptor, &RequiredSid->Revision, 0);
}
