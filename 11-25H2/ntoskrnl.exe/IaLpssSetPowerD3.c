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
  __int64 v3; // rdx
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( a1 && *a1 )
  {
    IaLpssClockParams = IaLpssReadClockParams(a1);
    if ( (IaLpssReadResetRegister(a1, v2) & 7) == 7 )
    {
      LOBYTE(v3) = 4;
      v5 = guard_dispatch_icall_no_overrides((__int64)a1, v3);
      LOBYTE(v6) = 4;
      LOBYTE(v7) = v5 & 0xF7;
      guard_dispatch_icall_no_overrides((__int64)a1, v6, v7);
      guard_dispatch_icall_no_overrides((__int64)a1, 2LL);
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
