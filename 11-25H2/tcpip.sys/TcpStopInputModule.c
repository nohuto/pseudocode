/*
 * XREFs of TcpStopInputModule
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool
 */

void TcpStopInputModule()
{
  InetReleasePool((char *)TcpInputPool, 0x6E496354u);
  TcpStartedModules &= ~0x80000uLL;
}
