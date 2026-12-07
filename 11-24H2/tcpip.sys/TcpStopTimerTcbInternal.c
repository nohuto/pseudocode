/*
 * XREFs of TcpStopTimerTcbInternal
 * Callers:
 *     TcpCreateTimeWaitTcb
 *     TcpDeliverDataToClient
 *     TcpEndProbeTcbSend
 *     TcpFlushTcbDelivery
 *     TcpIoControlTcb
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 */

int __fastcall TcpStopTimerTcbInternal(__int64 a1, char a2, int a3)
{
  __int64 v3; // rax
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 1180) = 0;
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(v3) = *(unsigned __int8 *)(a1 + 804), (v3 & 0x80u) != 0LL) )
    {
      if ( (unk_1402339C2 & 8) != 0 )
      {
        v6 = 0;
        *(_QWORD *)v7.Data4 = 0LL;
        *(_QWORD *)&v7.Data1 = a1;
        LODWORD(v3) = McTemplateK0pqq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_TCB_STOP_TIMER,
                        &v7,
                        a1,
                        a3,
                        v6);
      }
    }
  }
  return v3;
}
