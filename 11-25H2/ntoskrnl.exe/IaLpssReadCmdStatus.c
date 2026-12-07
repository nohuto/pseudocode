/*
 * XREFs of IaLpssReadCmdStatus
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssReadCmdStatus(_DWORD *a1)
{
  if ( !IaLpssCmdStatus || !a1 )
  {
    return 2LL;
  }
  *a1 = guard_dispatch_icall_no_overrides(IaLpssCmdStatus);
  return 0LL;
}
