/*
 * XREFs of RtlGetNtProductType
 * Callers:
 *     RtlGetVersion
 *     RtlpHpInitializePerfPolicies
 *     RtlpQueryPhysicalMemoryPolicy
 *     RtlRestoreBootStatusDefaults
 *     SwitchedRtlGetVersion
 * Callees:
 *     RtlpGetNtProductTypeFromRegistry
 */

BOOLEAN RtlGetNtProductType(PNT_PRODUCT_TYPE NtProductType)
{
  _DWORD *SharedData; // rax
  BOOLEAN result; // al

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    *NtProductType = *((PNT_PRODUCT_TYPE)NtCurrentPeb()->SharedData + 4);
    return 1;
  }
  else if ( SharedUserData.ProductTypeIsValid )
  {
    *NtProductType = SharedUserData.NtProductType;
    return 1;
  }
  else
  {
    result = (int)RtlpGetNtProductTypeFromRegistry(NtProductType) >= 0;
    if ( !result )
    {
      *NtProductType = NtProductWinNt;
    }
  }
  return result;
}
