/*
 * XREFs of TcpStopDeliveryModule @ 0x140150440
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

void TcpStopDeliveryModule()
{
  InetReleasePool((void *)TcpReceiveRequestPool, 0x52526354u);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList((char *)TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
}
