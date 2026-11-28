/*
 * XREFs of TcpMppNotifyConsumerStop @ 0x1401537D4
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1400B60F0 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpMppCheckNewEpisode @ 0x1400EDE40 (TcpMppCheckNewEpisode.c)
 *     TcpMppStartEpoch @ 0x140153CB8 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x140153FE8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1401541BC (TcpMppStopEpoch.c)
 */

__int64 __fastcall TcpMppNotifyConsumerStop(unsigned int a1, unsigned int a2, signed __int32 a3)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((_DWORD *)&qword_140232B00 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedCompareExchange(&dword_140232B08, a3 + 1, a3);
    if ( a3 == (_DWORD)result )
    {
      TcpMppCheckNewEpisode(a1, a2);
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_140232B00 & 1) + 1]) || !dword_140232B18 )
        return TcpMppStartEpoch(a1, a2, 0LL);
      else
        return TcpMppStopEpisode();
    }
  }
  return result;
}
