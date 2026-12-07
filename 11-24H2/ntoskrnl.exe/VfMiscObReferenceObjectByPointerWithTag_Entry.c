/*
 * XREFs of VfMiscObReferenceObjectByPointerWithTag_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscObReferenceObjectByPointerWithTag_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[4], 8uLL, *a1);
}
