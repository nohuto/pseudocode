/*
 * XREFs of UdpStopNetworkModule @ 0x140158FF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1401B52F8 (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(&UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
