/*
 * XREFs of HalpMcaProcessorBankConfig
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMcaProcessorBankConfigAmd
 */

unsigned __int8 HalpMcaProcessorBankConfig()
{
  unsigned __int8 result; // al
  __int64 v1; // r8

  result = HalpGetCpuVendor();
  if ( result == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      return HalpMcaProcessorBankConfigAmd(v1);
    }
  }
  return result;
}
