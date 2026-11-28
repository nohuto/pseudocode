/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1400B6890
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 *     TcpGetIsn @ 0x1400E410C (TcpGetIsn.c)
 *     TcpResetSend @ 0x140135FB8 (TcpResetSend.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1400B68E0 (TcpUpdateIsnGenerator.c)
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
