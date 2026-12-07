/*
 * XREFs of InetInspectListen
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeListen
 */

__int64 __fastcall InetInspectListen(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int16 a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+28h] [rbp-40h]
  BOOL v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  GUID v14; // [rsp+40h] [rbp-28h] BYREF

  v8 = WfpAleAuthorizeListen(a4, a5, a6, a4, a3);
  v9 = v8;
  if ( dword_140229424 && (unk_1402339CC & 8) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    v13 = v8;
    *(_QWORD *)&v14.Data1 = a1;
    v12 = v8 >= 0;
    v11 = 10;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v14, a1, a4, v11, v12, v13);
  }
  return v9;
}
