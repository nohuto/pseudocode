/*
 * XREFs of UdpStartReceiveModule @ 0x140159020
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x140145EA4 (InetAcquirePool.c)
 */

__int64 UdpStartReceiveModule()
{
  __int64 v0; // r8

  UdpMessageIndicationPool = InetAcquirePool(0x120u, 0x494D6455u);
  if ( UdpMessageIndicationPool )
  {
    UdpStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication module (UDP)");
    return 3221225495LL;
  }
}
