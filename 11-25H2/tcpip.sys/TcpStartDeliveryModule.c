/*
 * XREFs of TcpStartDeliveryModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     InetReleasePool
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  TcpReceiveRequestPool = (__int64)InetAcquirePool(0x48u, 0x52526354u);
  if ( !TcpReceiveRequestPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"receive-request pool (TCP)");
    }
    return 3221225495LL;
  }
  TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
  if ( !TcpDelayedDeliveryNblPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"Delayed Delivery NetBufferList pool (TCP)");
    }
LABEL_8:
    InetReleasePool((char *)TcpReceiveRequestPool, 0x52526354u);
    return 3221225495LL;
  }
  TcpDelayedDeliveryMdlPool = PplCreateLookasideList(
                                (ALLOCATE_FUNCTION_EX *)TcpAllocateDelayedDeliveryBuffer,
                                (FREE_FUNCTION_EX *)TcpFreeDelayedDeliveryBuffer,
                                v2,
                                NonPagedPoolNx,
                                0,
                                0x1000uLL,
                                0x4D446354u,
                                0,
                                'MDcT');
  if ( !TcpDelayedDeliveryMdlPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"Delayed Delivery MDL pool (TCP)");
    }
    NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    goto LABEL_8;
  }
  TcpStartedModules |= 0x4000uLL;
  return 0LL;
}
