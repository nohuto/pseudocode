/*
 * XREFs of TcpMppNotifyConsumerStop @ 0x1401535B4
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1400B64B0 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpMppCheckNewEpisode @ 0x1400EDD40 (TcpMppCheckNewEpisode.c)
 *     TcpMppStartEpoch @ 0x140153A98 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x140153DC8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x140153F9C (TcpMppStopEpoch.c)
 */

__int64 __fastcall TcpMppNotifyConsumerStop(unsigned int a1, unsigned int a2, signed __int32 a3)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((_DWORD *)&qword_1402329C0 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedCompareExchange(&dword_1402329C8, a3 + 1, a3);
    if ( a3 == (_DWORD)result )
    {
      TcpMppCheckNewEpisode(a1, a2);
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_1402329C0 & 1) + 1]) || !dword_1402329D8 )
        return TcpMppStartEpoch(a1, a2, 0LL);
      else
        return TcpMppStopEpisode();
    }
  }
  return result;
}
