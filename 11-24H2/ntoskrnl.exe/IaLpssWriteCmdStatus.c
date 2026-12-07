/*
 * XREFs of IaLpssWriteCmdStatus
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssWriteCmdStatus(__int64 a1)
{
  if ( !IaLpssCmdStatus || !a1 )
  {
    return 2LL;
  }
  guard_dispatch_icall_no_overrides(IaLpssCmdStatus);
  return 0LL;
}
