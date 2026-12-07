/*
 * XREFs of CmFcpIsValidMemoryRange2
 * Callers:
 *     CmFcpCountFeatureDescriptors2
 *     CmFcpPopulateModuleFeatures2
 * Callees:
 *     MmIsAddressValidEx
 */

bool __fastcall CmFcpIsValidMemoryRange2(unsigned __int64 a1, __int64 a2)
{
  char v2; // bl
  unsigned __int64 v3; // rdi

  v2 = 0;
  if ( !a1 )
  {
    return 0;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFF )
  {
    return 0;
  }
  v3 = a1 + a2 - 1;
  if ( v3 < a1 )
  {
    return 0;
  }
  if ( MmIsAddressValidEx(a1, 0LL) )
  {
    return MmIsAddressValidEx(v3, 0LL);
  }
  return v2;
}
