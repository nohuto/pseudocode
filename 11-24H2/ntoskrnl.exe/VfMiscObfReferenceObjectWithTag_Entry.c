/*
 * XREFs of VfMiscObfReferenceObjectWithTag_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscObfReferenceObjectWithTag_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[2], 8uLL, *a1);
}
