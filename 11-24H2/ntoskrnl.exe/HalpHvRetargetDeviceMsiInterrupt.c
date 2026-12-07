/*
 * XREFs of HalpHvRetargetDeviceMsiInterrupt
 * Callers:
 *     HalpInterruptSetRemappedDestinationHv
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvRetargetDeviceMsiInterrupt(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64));
}
