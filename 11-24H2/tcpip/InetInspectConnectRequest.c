/*
 * XREFs of InetInspectConnectRequest @ 0x140088EE0
 * Callers:
 *     UdpConnectRedirect @ 0x14012AAC0 (UdpConnectRedirect.c)
 *     UdpConnectRedirectObsolete @ 0x14013D180 (UdpConnectRedirectObsolete.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectConnectRequest(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        void *a6,
        void *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // [rsp+28h] [rbp-80h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  void *Src; // [rsp+38h] [rbp-70h]
  __int128 v16; // [rsp+60h] [rbp-48h] BYREF

  result = AleInspectConnectRequest(a5, 0, 0, a2, a3, a4, 0LL, a6, a7, a9, a10, 0LL);
  v12 = result;
  if ( dword_140229424 )
  {
    if ( (byte_1402339CC & 8) != 0 )
    {
      LODWORD(Src) = result;
      LODWORD(v14) = (int)result >= 0;
      LODWORD(v13) = 15;
      v16 = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)&v16,
        a1,
        a5,
        v13,
        v14,
        Src);
      return v12;
    }
  }
  return result;
}
