/*
 * XREFs of UdpStartReceiveModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 UdpStartReceiveModule()
{
  __int64 v0; // r8

  UdpMessageIndicationPool = (__int64)InetAcquirePool(0x120u, 0x494D6455u);
  if ( UdpMessageIndicationPool )
  {
    UdpStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication module (UDP)");
    }
    return 3221225495LL;
  }
}
