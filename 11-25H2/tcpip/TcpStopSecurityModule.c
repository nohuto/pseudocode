/*
 * XREFs of TcpStopSecurityModule @ 0x140154290
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x14015410C (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
