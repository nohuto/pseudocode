/*
 * XREFs of TcpStopQoSClientModule @ 0x140155BF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1401B5964 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}
