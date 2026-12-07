/*
 * XREFs of UdpStopConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider
 */

int UdpStopConfigModule()
{
  int result; // eax

  result = InetStopNsiProvider((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
