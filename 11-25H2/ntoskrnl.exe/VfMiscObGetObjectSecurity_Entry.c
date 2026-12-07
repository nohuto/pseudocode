/*
 * XREFs of VfMiscObGetObjectSecurity_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscObGetObjectSecurity_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[3], 8uLL, *a1);
}
