/*
 * XREFs of TcpStartInputModule @ 0x140155D00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x140145EA4 (InetAcquirePool.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // r8

  TcpInputPool = InetAcquirePool(0x18u, 0x6E496354u);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v0,
        L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
