/*
 * XREFs of InetInspectRaw
 * Callers:
 *     RawBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeRAW
 */

__int64 __fastcall InetInspectRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+28h] [rbp-40h]
  BOOL v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  v7 = WfpAleAuthorizeRAW(a4, a2, a3, a5);
  v8 = v7;
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    v12 = v7;
    *(_QWORD *)&v13.Data1 = a1;
    v11 = v7 >= 0;
    v10 = 14;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v13, a1, a4, v10, v11, v12);
  }
  return v8;
}
