/*
 * XREFs of UdpStopNetworkModule @ 0x140159210
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1401B55D8 (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(&UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
