/*
 * XREFs of TcpAfRundown @ 0x14014836C
 * Callers:
 *     TcpipEtwCallback @ 0x140141A14 (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x1401484D0 (TcpDoTraceRundown.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void TcpAfRundown()
{
  __int64 v0; // rax
  _QWORD *v1; // rbx
  __int64 v2; // rax
  _QWORD *v3; // rbx
  int v4; // r8d
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  v0 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v1 = (_QWORD *)v0;
  if ( v0 )
  {
    if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
    {
      *(_QWORD *)v6.Data4 = 0LL;
      *(_QWORD *)&v6.Data1 = v0;
      LODWORD(v5) = *(_DWORD *)(v0 + 204);
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v6, 23, v5);
    }
    InetDereferenceAf(v1);
  }
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    if ( dword_140229424 )
    {
      if ( (byte_1402338AC & 8) != 0 )
      {
        v4 = *(_DWORD *)(v2 + 204);
        *(_QWORD *)v6.Data4 = 0LL;
        LODWORD(v5) = v4;
        *(_QWORD *)&v6.Data1 = v2;
        McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v6, 2, v5);
      }
    }
    InetDereferenceAf(v3);
  }
}
