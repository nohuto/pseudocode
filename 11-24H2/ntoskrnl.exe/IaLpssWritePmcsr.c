/*
 * XREFs of IaLpssWritePmcsr
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssWritePmcsr(__int64 a1)
{
  if ( !IaLpssPmcsr || !a1 )
  {
    return 2LL;
  }
  guard_dispatch_icall_no_overrides(IaLpssPmcsr);
  return 0LL;
}
