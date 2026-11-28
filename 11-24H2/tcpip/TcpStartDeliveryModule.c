/*
 * XREFs of TcpStartDeliveryModule @ 0x140150510
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x140145EA4 (InetAcquirePool.c)
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  TcpReceiveRequestPool = InetAcquirePool(0x48u, 0x52526354u);
  if ( !TcpReceiveRequestPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v0,
        L"receive-request pool (TCP)");
    return 3221225495LL;
  }
  TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
  if ( !TcpDelayedDeliveryNblPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v2,
        L"Delayed Delivery NetBufferList pool (TCP)");
LABEL_8:
    InetReleasePool((void *)TcpReceiveRequestPool, 0x52526354u);
    return 3221225495LL;
  }
  TcpDelayedDeliveryMdlPool = (PVOID)PplCreateLookasideList(
                                       (int)TcpAllocateDelayedDeliveryBuffer,
                                       (int)TcpFreeDelayedDeliveryBuffer,
                                       v2,
                                       (POOL_TYPE)512,
                                       0,
                                       0x1000uLL,
                                       0x4D446354u,
                                       0,
                                       0x4D446354u);
  if ( !TcpDelayedDeliveryMdlPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"Delayed Delivery MDL pool (TCP)");
    NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    goto LABEL_8;
  }
  TcpStartedModules |= 0x4000uLL;
  return 0LL;
}
