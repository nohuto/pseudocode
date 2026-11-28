/*
 * XREFs of TcpStopCubicModule @ 0x140154E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 TcpStopCubicModule()
{
  unsigned __int64 result; // rax

  result = 0xFFFFFFFEFFFFFFFFuLL;
  TcpStartedModules &= ~0x100000000uLL;
  return result;
}
