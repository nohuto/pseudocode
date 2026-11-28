/*
 * XREFs of UdpStopQoSClientModule @ 0x140158EF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1401B5964 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
