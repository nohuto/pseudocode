/*
 * XREFs of HalpGetMcaMaxVendorSpecificSectionLength
 * Callers:
 *     HalpCorrectErrSrc
 * Callees:
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpGetMcaMaxVendorSpecificSectionLength(__int64 a1, __int64 a2)
{
  char CpuVendor; // al
  unsigned int v3; // ecx

  CpuVendor = HalpGetCpuVendor(a1, a2);
  v3 = 166;
  if ( CpuVendor != 2 )
  {
    return 0;
  }
  return v3;
}
