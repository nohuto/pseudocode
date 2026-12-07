/*
 * XREFs of HalpGetMcaVendorSpecificSections
 * Callers:
 *     HalpCorrectErrSrc
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     HalpGetCpuVendor
 */

_BOOL8 __fastcall HalpGetMcaVendorSpecificSections(__int64 a1, __int64 a2)
{
  return (unsigned __int8)HalpGetCpuVendor(a1, a2) == 2;
}
