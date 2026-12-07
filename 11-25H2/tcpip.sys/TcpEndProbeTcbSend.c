/*
 * XREFs of TcpEndProbeTcbSend
 * Callers:
 *     TcpFinAcknowledged
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpStopTimerTcbInternal
 *     TcpUpdateTcbSend
 */

int __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  int v2; // edx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 2) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 136);
    v6 = 0;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    v5 = v4;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_END, &v7, a1, v5, v6);
  }
  v2 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 124) &= ~0x20u;
  *(_DWORD *)(a1 + 748) = 0;
  *(_DWORD *)(a1 + 120) &= ~0x40000u;
  *(_BYTE *)(a1 + 752) = 0;
  TcpUpdateTcbSend(a1, v2);
  if ( !_bittest16((const signed __int16 *)(a1 + 128), 0xDu) )
  {
    *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 136) + 1;
  }
  return TcpStopTimerTcbInternal(a1, 0, 0);
}
