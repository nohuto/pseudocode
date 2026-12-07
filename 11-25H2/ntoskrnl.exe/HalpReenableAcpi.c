/*
 * XREFs of HalpReenableAcpi
 * Callers:
 *     HaliAcpiSleep
 *     HalpPowerEarlyRestore
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpReenableAcpi(__int64 a1)
{
  __int64 v1; // rcx

  LOBYTE(a1) = 1;
  guard_dispatch_icall_no_overrides(a1);
  LOBYTE(v1) = 1;
  return guard_dispatch_icall_no_overrides(v1);
}
