/*
 * XREFs of InetInspectDisconnect @ 0x1400340C8
 * Callers:
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x14003424C (WfpOptionalInitializeEndpoint.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectDisconnect(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebp
  unsigned int v9; // ebx
  _QWORD v11[2]; // [rsp+40h] [rbp-48h] BYREF

  v8 = WfpOptionalInitializeEndpoint(a2);
  if ( v8 < 0 )
    v9 = 0;
  else
    v9 = WfpStreamInspectDisconnect(a2, a3, a4);
  if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
  {
    v11[1] = 0LL;
    v11[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, v11, a1, a2, 1, v9, v8);
  }
  return v9;
}
