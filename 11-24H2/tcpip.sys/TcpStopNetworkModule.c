/*
 * XREFs of TcpStopNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport
 */

int TcpStopNetworkModule()
{
  int result; // eax

  NetioShutdownWorkQueue((__int64)&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
