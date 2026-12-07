/*
 * XREFs of IaLpssSetPowerD3
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IaLpssPciSetPower
 *     IaLpssReadClockParams
 *     IaLpssReadResetRegister
 *     IaLpssWriteResetRegister
 */

__int64 __fastcall IaLpssSetPowerD3(_QWORD *a1)
{
  __int64 v2; // rdx

  if ( a1 && *a1 )
  {
    IaLpssClockParams = IaLpssReadClockParams(a1);
    if ( (IaLpssReadResetRegister(a1, v2) & 7) == 7 )
    {
      guard_dispatch_icall_no_overrides(a1);
      guard_dispatch_icall_no_overrides(a1);
      guard_dispatch_icall_no_overrides(a1);
      IaLpssWriteResetRegister(a1, 0LL);
      return (unsigned int)IaLpssPciSetPower(1);
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 3;
  }
}
