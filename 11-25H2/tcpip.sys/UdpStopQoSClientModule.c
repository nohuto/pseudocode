/*
 * XREFs of UdpStopQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS
 */

int UdpStopQoSClientModule()
{
  int result; // eax

  result = InetStopQoS((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
