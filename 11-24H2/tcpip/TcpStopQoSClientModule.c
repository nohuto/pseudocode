/*
 * XREFs of TcpStopQoSClientModule @ 0x140155E10
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1401B5C44 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}
