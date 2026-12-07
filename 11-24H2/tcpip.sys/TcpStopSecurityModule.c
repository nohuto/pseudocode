/*
 * XREFs of TcpStopSecurityModule
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
