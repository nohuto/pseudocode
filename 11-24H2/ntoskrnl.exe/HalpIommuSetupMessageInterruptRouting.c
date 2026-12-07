/*
 * XREFs of HalpIommuSetupMessageInterruptRouting
 * Callers:
 *     HalpIommuConfigureInterrupt
 *     HalpIommuInitializeAll
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuSetupMessageInterruptRouting(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 16));
}
