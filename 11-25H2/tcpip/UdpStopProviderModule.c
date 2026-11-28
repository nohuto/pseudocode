/*
 * XREFs of UdpStopProviderModule @ 0x140158640
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1401B533C (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(&UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
