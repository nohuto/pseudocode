/*
 * XREFs of UdpStartSendModule @ 0x140158DE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 UdpStartSendModule()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rcx

  v0 = -1073741801;
  qword_14022D770 = NetioAllocateNetBufferMdlAndDataPool(80LL, 1649296469LL);
  if ( qword_14022D770 )
  {
    qword_14022D778 = NetioAllocateNetBufferListNetBufferMdlAndDataPool(64LL, 80LL, 1818381909LL);
    v2 = qword_14022D778;
    if ( qword_14022D778 )
    {
      UdpStartedModules |= 2uLL;
      return 0;
    }
  }
  else
  {
    v2 = qword_14022D778;
  }
  if ( byte_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v1,
      L"NetBufferList pools (UDP)");
    v2 = qword_14022D778;
  }
  if ( v2 )
    NetioFreeNetBufferListNetBufferMdlAndDataPool(v2);
  if ( qword_14022D770 )
    NetioFreeNetBufferMdlAndDataPool(qword_14022D770);
  return v0;
}
