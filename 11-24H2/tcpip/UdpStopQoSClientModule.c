/*
 * XREFs of UdpStopQoSClientModule @ 0x140159110
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1401B5C44 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
