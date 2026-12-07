/*
 * XREFs of InetInspectDisconnect
 * Callers:
 *     TcpDisconnectTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpOptionalInitializeEndpoint
 */

__int64 __fastcall InetInspectDisconnect(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebp
  unsigned int v9; // ebx
  int v11; // [rsp+28h] [rbp-60h]
  int v12; // [rsp+30h] [rbp-58h]
  int v13; // [rsp+38h] [rbp-50h]
  GUID v14; // [rsp+40h] [rbp-48h] BYREF

  v8 = WfpOptionalInitializeEndpoint(a2);
  if ( v8 < 0 )
  {
    v9 = 0;
  }
  else
  {
    v9 = WfpStreamInspectDisconnect(a2, a3, a4);
  }
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    v13 = v8;
    v12 = v9;
    v11 = 1;
    *(_QWORD *)&v14.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v14, a1, a2, v11, v12, v13);
  }
  return v9;
}
