/*
 * XREFs of HalpWheaWriteMsrStatus
 * Callers:
 *     HalpMcaClearError
 *     HalpMcaReadErrorUncorrected
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpWheaWriteMsrStatus(__int64 a1, __int64 a2)
{
  int v2; // edx
  __int64 v3; // r9
  __int64 v4; // rdx

  if ( (unsigned __int8)HalpGetCpuVendor(a1, a2) == 1 && HalpMcaScalableRasSupported )
  {
    v4 = (unsigned int)(16 * v2 - 1073733631);
  }
  else
  {
    v4 = (unsigned int)(4 * v2 + 1025);
  }
  return guard_dispatch_icall_no_overrides(v3, v4, 0LL);
}
