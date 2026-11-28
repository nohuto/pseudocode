/*
 * XREFs of InetInspectRaw @ 0x1400F1628
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1400F1240 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleAuthorizeRAW @ 0x1400F16DC (WfpAleAuthorizeRAW.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+28h] [rbp-40h]
  BOOL v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  _QWORD v13[2]; // [rsp+40h] [rbp-28h] BYREF

  v7 = WfpAleAuthorizeRAW(a4, a2, a3, a5);
  v8 = v7;
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    v13[1] = 0LL;
    v12 = v7;
    v13[0] = a1;
    v11 = v7 >= 0;
    v10 = 14;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)v13,
      a1,
      a4,
      v10,
      v11,
      v12);
  }
  return v8;
}
