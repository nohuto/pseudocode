/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x14003616C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpDeliverDataToClient @ 0x1400A543C (TcpDeliverDataToClient.c)
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  int v6; // ebp
  char ProcessId; // al
  int v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF

  v6 = a2;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C8 & 2) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
    v10 = v6;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      (unsigned int)&v11,
      a1,
      *(_QWORD *)(a1 + 40),
      ProcessId,
      *(_DWORD *)(a1 + 528),
      a3,
      a4,
      v10,
      a1,
      0LL);
  }
  return NetioNcmTlObjectRequest(a1 + 40, 3LL);
}
