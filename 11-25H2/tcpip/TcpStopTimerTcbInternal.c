/*
 * XREFs of TcpStopTimerTcbInternal @ 0x1400A6890
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1400A57FC (TcpDeliverDataToClient.c)
 *     TcpEndProbeTcbSend @ 0x1400A72A4 (TcpEndProbeTcbSend.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpStopTimerTcbInternal(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  int v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF

  result = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * result + 1180) = 0;
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 804), (result & 0x80u) != 0LL) )
    {
      if ( (byte_1402338A2 & 8) != 0 )
      {
        v4 = 0;
        return McTemplateK0pqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)&v5,
                 a1,
                 a3,
                 v4,
                 a1,
                 0LL);
      }
    }
  }
  return result;
}
