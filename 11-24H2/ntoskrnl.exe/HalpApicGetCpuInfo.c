/*
 * XREFs of HalpApicGetCpuInfo
 * Callers:
 *     HalpApicIsCmciImplemented
 *     HalpApicRegisterIoUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSocRequestApi
 */

char __fastcall HalpApicGetCpuInfo(__int64 a1)
{
  if ( HalpApicCpuApi || (int)HalSocRequestApi(a1, 0LL, 2, 0x10u, &HalpApicCpuApi) >= 0 && HalpApicCpuApi )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
