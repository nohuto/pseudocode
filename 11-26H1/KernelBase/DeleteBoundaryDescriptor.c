/*
 * XREFs of DeleteBoundaryDescriptor @ 0x18010F8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DeleteBoundaryDescriptor(HANDLE BoundaryDescriptor)
{
  RtlDeleteBoundaryDescriptor((POBJECT_BOUNDARY_DESCRIPTOR)BoundaryDescriptor);
}
