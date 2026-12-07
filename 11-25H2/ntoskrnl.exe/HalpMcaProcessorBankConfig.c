/*
 * XREFs of HalpMcaProcessorBankConfig
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMcaProcessorBankConfigAmd
 */

__int64 __fastcall HalpMcaProcessorBankConfig(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // edx
  __int64 v4; // r8

  result = HalpGetCpuVendor(a1, a2);
  if ( (_BYTE)result == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      return HalpMcaProcessorBankConfigAmd(v4, v3);
    }
  }
  return result;
}
