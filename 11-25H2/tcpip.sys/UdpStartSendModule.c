/*
 * XREFs of UdpStartSendModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 UdpStartSendModule()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rcx

  v0 = -1073741801;
  qword_14022D6E8 = NetioAllocateNetBufferMdlAndDataPool(80LL, 1649296469LL);
  if ( qword_14022D6E8 )
  {
    qword_14022D6F0 = NetioAllocateNetBufferListNetBufferMdlAndDataPool(64LL, 80LL, 1818381909LL);
    v2 = qword_14022D6F0;
    if ( qword_14022D6F0 )
    {
      UdpStartedModules |= 2uLL;
      return 0;
    }
  }
  else
  {
    v2 = qword_14022D6F0;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v1,
      L"NetBufferList pools (UDP)");
    v2 = qword_14022D6F0;
  }
  if ( v2 )
  {
    NetioFreeNetBufferListNetBufferMdlAndDataPool(v2);
  }
  if ( qword_14022D6E8 )
  {
    NetioFreeNetBufferMdlAndDataPool(qword_14022D6E8);
  }
  return v0;
}
