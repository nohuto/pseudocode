/*
 * XREFs of HalpWheaWriteMsrControl
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 HalpWheaWriteMsrControl()
{
  __int64 v0; // r9

  HalpGetCpuVendor();
  return guard_dispatch_icall_no_overrides(v0);
}
