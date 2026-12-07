/*
 * XREFs of HalpApicGetCpuInfo
 * Callers:
 *     HalpApicIsCmciImplemented
 *     HalpApicRegisterIoUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSocRequestApi
 */

char __fastcall HalpApicGetCpuInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( HalpApicCpuApi || (int)HalSocRequestApi(a1, 0LL, 2, 0x10u, &HalpApicCpuApi) >= 0 && HalpApicCpuApi )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4);
  }
  else
  {
    return 0;
  }
}
