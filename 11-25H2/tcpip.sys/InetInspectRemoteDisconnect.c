/*
 * XREFs of InetInspectRemoteDisconnect
 * Callers:
 *     TcpInspectFin
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpOptionalInitializeEndpoint
 */

__int64 __fastcall InetInspectRemoteDisconnect(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // ebx
  int v7; // [rsp+28h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-48h]
  int v9; // [rsp+38h] [rbp-40h]
  GUID v10; // [rsp+40h] [rbp-38h] BYREF

  v4 = WfpOptionalInitializeEndpoint(a2);
  if ( v4 < 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = WfpStreamInspectRemoteDisconnect(a2, 0LL);
  }
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    *(_QWORD *)v10.Data4 = 0LL;
    v9 = v4;
    v8 = v5;
    v7 = 6;
    *(_QWORD *)&v10.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v10, a1, a2, v7, v8, v9);
  }
  return v5;
}
