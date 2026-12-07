/*
 * XREFs of CmFcpIsValidMemoryRange
 * Callers:
 *     CmFcpCountFeatureDescriptors
 *     CmFcpPopulateModuleFeatures
 * Callees:
 *     MmIsAddressValidEx
 */

bool __fastcall CmFcpIsValidMemoryRange(__int64 a1, unsigned __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( !a1 || a2 > 0x1000 )
  {
    return 0;
  }
  if ( MmIsAddressValidEx(a1, 0LL) )
  {
    return MmIsAddressValidEx(a1 + a2 - 1, 0LL);
  }
  return v2;
}
