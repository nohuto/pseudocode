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
  __int64 v3; // rdx
  int ClockParams; // eax
  __int64 v5; // rcx

  if ( a1 && *(_QWORD *)a1 )
  {
    v2 = IaLpssPciSetPower(0);
    if ( !v2 )
    {
      if ( (IaLpssReadResetRegister((_QWORD *)a1, 0LL) & 7) != 0 )
      {
        return 2;
      }
      else
      {
        v3 = (unsigned int)IaLpssClockParams;
        if ( IaLpssClockParams )
        {
          LODWORD(v3) = IaLpssClockParams | 0x80000000;
          IaLpssWriteClockParams((_QWORD *)a1, v3);
          ClockParams = IaLpssReadClockParams((_QWORD *)a1);
          IaLpssWriteClockParams((_QWORD *)a1, ClockParams & 0x7FFFFFFF);
        }
        LOBYTE(v3) = 7;
        IaLpssWriteResetRegister((_QWORD *)a1, v3);
        *(_WORD *)(a1 + 12) = 0;
        return Uart16550InitializePortCommon(v5, a1, 1, 1, 8u) != 1 ? 2 : 0;
      }
    }
  }
  else
  {
    return 3;
  }
  return v2;
}
