/*
 * XREFs of TcpStopSendModule @ 0x14014E1D0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 */

__int64 TcpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  result = InetReleasePool((void *)TcpSendRequestPool, 0x52536354u);
  TcpStartedModules &= ~0x400uLL;
  return result;
}
