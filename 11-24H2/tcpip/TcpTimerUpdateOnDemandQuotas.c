/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1400B64D0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 *     TcpGetIsn @ 0x1400E481C (TcpGetIsn.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1400B6520 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[48];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[56] < 0;
    a1[48] = a2;
    if ( v3 )
      ++a1[57];
    a1[56] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
