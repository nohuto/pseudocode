/*
 * XREFs of IaLpssWritePmcsr
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssWritePmcsr(unsigned int *a1)
{
  if ( !IaLpssPmcsr || !a1 )
  {
    return 2LL;
  }
  guard_dispatch_icall_no_overrides(IaLpssPmcsr, *a1);
  return 0LL;
}
