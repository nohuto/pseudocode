/*
 * XREFs of InetGetClientProcess @ 0x1401280EC
 * Callers:
 *     UdpCreateEndpoint @ 0x14008A2E8 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x14011A210 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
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
