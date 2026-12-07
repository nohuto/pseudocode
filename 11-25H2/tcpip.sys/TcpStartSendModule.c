/*
 * XREFs of TcpStartSendModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     InetReleasePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  TcpSendRequestPool = (__int64)InetAcquirePool(0x70u, 0x52536354u);
  if ( !TcpSendRequestPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"send-request pool (TCP)");
    }
    return 3221225495LL;
  }
  TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(260LL, 1649300308LL);
  if ( !TcpSendNetBufferPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"aggregate-NetBuffer pool (TCP)");
    }
LABEL_8:
    InetReleasePool((char *)TcpSendRequestPool, 0x52536354u);
    return 3221225495LL;
  }
  TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(24LL, 260LL, 1818381908LL);
  if ( !TcpSendNetBufferListPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"aggregate NetBufferList pool (TCP)");
    }
    NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    goto LABEL_8;
  }
  TcpStartedModules |= 0x400uLL;
  return 0LL;
}
