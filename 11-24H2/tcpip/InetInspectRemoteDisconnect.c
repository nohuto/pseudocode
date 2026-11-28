/*
 * XREFs of InetInspectRemoteDisconnect @ 0x14003418C
 * Callers:
 *     TcpInspectFin @ 0x140034040 (TcpInspectFin.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x14003424C (WfpOptionalInitializeEndpoint.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectRemoteDisconnect(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+40h] [rbp-38h] BYREF

  v4 = WfpOptionalInitializeEndpoint(a2);
  if ( v4 < 0 )
    v5 = 0;
  else
    v5 = WfpStreamInspectRemoteDisconnect(a2, 0LL);
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    v7[1] = 0LL;
    v7[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, v7, a1, a2, 6, v5, v4);
  }
  return v5;
}
