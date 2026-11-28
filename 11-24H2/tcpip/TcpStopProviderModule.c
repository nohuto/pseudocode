/*
 * XREFs of TcpStopProviderModule @ 0x140150D30
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1401B561C (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
