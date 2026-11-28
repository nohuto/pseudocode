/*
 * XREFs of TcpStopNetworkModule @ 0x140155D70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1401B52F8 (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
