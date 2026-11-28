/*
 * XREFs of TcpStopDeliveryModule @ 0x140150660
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

void TcpStopDeliveryModule()
{
  InetReleasePool((void *)TcpReceiveRequestPool, 0x52526354u);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList((char *)TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
}
