/*
 * XREFs of HalpGetMcaMaxVendorSpecificSectionLength
 * Callers:
 *     HalpCorrectErrSrc
 * Callees:
 *     HalpGetCpuVendor
 */

__int64 HalpGetMcaMaxVendorSpecificSectionLength()
{
  unsigned __int8 CpuVendor; // al
  unsigned int v1; // ecx

  CpuVendor = HalpGetCpuVendor();
  v1 = 166;
  if ( CpuVendor != 2 )
  {
    return 0;
  }
  return v1;
}
