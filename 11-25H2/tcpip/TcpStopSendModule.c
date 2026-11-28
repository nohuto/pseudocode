/*
 * XREFs of TcpStopSendModule @ 0x14014E360
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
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
