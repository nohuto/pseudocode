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

__int64 HalpWheaWriteMsrStatus()
{
  int v0; // edx
  __int64 v1; // r9
  __int64 v2; // rdx

  if ( HalpGetCpuVendor() == 1 && HalpMcaScalableRasSupported )
  {
    v2 = (unsigned int)(16 * v0 - 1073733631);
  }
  else
  {
    v2 = (unsigned int)(4 * v0 + 1025);
  }
  return guard_dispatch_icall_no_overrides(v1, v2, 0LL);
}
