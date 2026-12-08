/*
 * XREFs of HalpWheaReadMsrAddress
 * Callers:
 *     HalpMcaPopulateErrorData
 *     HalpMcaPopulateErrorDataEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 HalpWheaReadMsrAddress()
{
  __int64 v0; // r9

  HalpGetCpuVendor();
  return guard_dispatch_icall_no_overrides(v0);
}
