/*
 * XREFs of InetGetClientProcess @ 0x14012838C
 * Callers:
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x14011A4B0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

__int64 InetGetClientProcess()
{
  __int64 v0; // rcx

  if ( (unsigned int)KeIsExecutingDpc() )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v0);
}
