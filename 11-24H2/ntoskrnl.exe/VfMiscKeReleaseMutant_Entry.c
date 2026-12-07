/*
 * XREFs of VfMiscKeReleaseMutant_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscKeReleaseMutant_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[2], 0x38uLL, *a1);
}
