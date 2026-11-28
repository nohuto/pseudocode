/*
 * XREFs of UdpStopProviderModule @ 0x140158860
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1401B561C (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(&UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
