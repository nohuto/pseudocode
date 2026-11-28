/*
 * XREFs of TcpStartSendModule @ 0x14014E0B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x140145EA4 (InetAcquirePool.c)
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  TcpSendRequestPool = InetAcquirePool(0x70u, 0x52536354u);
  if ( !TcpSendRequestPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v0,
        L"send-request pool (TCP)");
    return 3221225495LL;
  }
  TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(260LL, 1649300308LL);
  if ( !TcpSendNetBufferPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v2,
        L"aggregate-NetBuffer pool (TCP)");
LABEL_8:
    InetReleasePool((void *)TcpSendRequestPool, 0x52536354u);
    return 3221225495LL;
  }
  TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(24LL, 260LL, 1818381908LL);
  if ( !TcpSendNetBufferListPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"aggregate NetBufferList pool (TCP)");
    NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    goto LABEL_8;
  }
  TcpStartedModules |= 0x400uLL;
  return 0LL;
}
