/*
 * XREFs of InetInspectListen @ 0x140112C34
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E20 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleAuthorizeListen @ 0x140112CF8 (WfpAleAuthorizeListen.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectListen(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int16 a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+28h] [rbp-40h]
  BOOL v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = WfpAleAuthorizeListen(a4, a5, a6, a4, a3);
  v9 = v8;
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    v14[1] = 0LL;
    v13 = v8;
    v14[0] = a1;
    v12 = v8 >= 0;
    v11 = 10;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)v14,
      a1,
      a4,
      v11,
      v12,
      v13);
  }
  return v9;
}
