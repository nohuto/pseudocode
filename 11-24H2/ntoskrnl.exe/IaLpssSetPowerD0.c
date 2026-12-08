/*
 * XREFs of IaLpssSetPowerD0
 * Callers:
 *     <none>
 * Callees:
 *     IaLpssPciSetPower
 *     IaLpssReadClockParams
 *     IaLpssReadResetRegister
 *     IaLpssWriteClockParams
 *     IaLpssWriteResetRegister
 *     Uart16550InitializePortCommon
 */

__int64 __fastcall IaLpssSetPowerD0(__int64 a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx

  if ( a1 && *(_QWORD *)a1 )
  {
    v2 = IaLpssPciSetPower(0);
    if ( !v2 )
    {
      if ( (IaLpssReadResetRegister((_QWORD *)a1) & 7) != 0 )
      {
        return 2;
      }
      else
      {
        if ( IaLpssClockParams )
        {
          IaLpssWriteClockParams((_QWORD *)a1);
          IaLpssReadClockParams((_QWORD *)a1);
          IaLpssWriteClockParams((_QWORD *)a1);
        }
        IaLpssWriteResetRegister((_QWORD *)a1);
        *(_WORD *)(a1 + 12) = 0;
        return Uart16550InitializePortCommon(v3, a1, 1, 1, 8u) != 1 ? 2 : 0;
      }
    }
  }
  else
  {
    return 3;
  }
  return v2;
}
