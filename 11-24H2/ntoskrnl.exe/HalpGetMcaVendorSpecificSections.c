/*
 * XREFs of HalpGetMcaVendorSpecificSections
 * Callers:
 *     HalpCorrectErrSrc
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     HalpGetCpuVendor
 */

_BOOL8 HalpGetMcaVendorSpecificSections()
{
  return HalpGetCpuVendor() == 2;
}
