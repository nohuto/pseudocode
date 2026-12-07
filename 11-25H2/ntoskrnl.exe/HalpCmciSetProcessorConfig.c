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

char __fastcall HalpCmciSetProcessorConfig(__int64 a1, __int64 a2)
{
  char result; // al
  char v3; // dl
  __int64 v4; // r8
  __int64 v5; // r9

  result = HalpGetCpuVendor(a1, a2);
  if ( result == 2 )
  {
    return HalpCmciSetProcessorConfigIntel(v5, v3, v4);
  }
  if ( result == 1 )
  {
    return HalpCmciSetProcessorConfigAMD(v5, v3, v4);
  }
  return result;
}
