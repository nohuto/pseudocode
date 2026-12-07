/*
 * XREFs of IaLpssReadResetRegister
 * Callers:
 *     IaLpssSetPowerD0
 *     IaLpssSetPowerD3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssReadResetRegister(_QWORD *a1)
{
  return (unsigned __int8)guard_dispatch_icall_no_overrides(*a1 + 129LL);
}
