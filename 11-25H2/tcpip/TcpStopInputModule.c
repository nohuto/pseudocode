/*
 * XREFs of TcpStopInputModule @ 0x140155B50
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
 */

__int64 TcpStopInputModule()
{
  __int64 result; // rax

  result = InetReleasePool((void *)TcpInputPool, 0x6E496354u);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}
