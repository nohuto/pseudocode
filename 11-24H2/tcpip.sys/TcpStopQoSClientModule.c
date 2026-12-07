/*
 * XREFs of TcpStopQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS
 */

int TcpStopQoSClientModule()
{
  int result; // eax

  result = InetStopQoS((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}
