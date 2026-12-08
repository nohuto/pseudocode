/*
 * XREFs of HalpCmciSetProcessorConfig
 * Callers:
 *     HalpCmciInitProcessor
 *     HalpDisableCmciOnProcessor
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     HalpCmciSetProcessorConfigIntel
 *     HalpGetCpuVendor
 */

unsigned __int8 HalpCmciSetProcessorConfig()
{
  unsigned __int8 result; // al
  char v1; // dl
  __int64 v2; // r8
  __int64 v3; // r9

  result = HalpGetCpuVendor();
  if ( result == 2 )
  {
    return HalpCmciSetProcessorConfigIntel(v3, v1, v2);
  }
  if ( result == 1 )
  {
    return HalpCmciSetProcessorConfigAMD(v3, v1, v2);
  }
  return result;
}
