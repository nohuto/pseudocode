/*
 * XREFs of HalpApicTimerIsInvariant
 * Callers:
 *     HalpApicTimerDiscover
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSocRequestApi
 */

char __fastcall HalpApicTimerIsInvariant(__int64 a1)
{
  if ( (int)HalSocRequestApi(a1, 0LL, 2, 0x10u, &HalpApicTimerCpuApi) >= 0 )
  {
    guard_dispatch_icall_no_overrides(0LL);
  }
  return 0;
}
