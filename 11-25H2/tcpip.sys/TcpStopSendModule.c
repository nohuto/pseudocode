/*
 * XREFs of TcpStopSendModule
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool
 */

void TcpStopSendModule()
{
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  InetReleasePool((char *)TcpSendRequestPool, 0x52536354u);
  TcpStartedModules &= ~0x400uLL;
}
