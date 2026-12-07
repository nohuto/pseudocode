/*
 * XREFs of HalpWheaReadMsrMisc
 * Callers:
 *     HalpCmciSetProcessorConfigAMD
 *     HalpIsCmciImplementedAMD
 *     HalpMcaPopulateErrorData
 *     HalpMcaPopulateErrorDataEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpWheaReadMsrMisc(__int64 a1, __int64 a2)
{
  __int64 v2; // r9

  HalpGetCpuVendor(a1, a2);
  return guard_dispatch_icall_no_overrides(v2);
}
