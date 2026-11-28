/*
 * XREFs of UdpInitializeAf @ 0x140158760
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     UdpInitializeConfig @ 0x140156754 (UdpInitializeConfig.c)
 */

__int64 __fastcall UdpInitializeAf(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v3 = UdpInitializeConfig(a2);
  if ( v3 >= 0 && (byte_1402338A2 & 4) != 0 )
  {
    LODWORD(v5) = *(unsigned __int16 *)(a2 + 24);
    McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &UDP_ATTACH_AF, &MICROSOFT_TCPIP_PROVIDER, 0, v5);
  }
  return (unsigned int)v3;
}
