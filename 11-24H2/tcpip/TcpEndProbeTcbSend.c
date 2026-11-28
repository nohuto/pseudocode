/*
 * XREFs of TcpEndProbeTcbSend @ 0x1400A6EE4
 * Callers:
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x140022AF4 (TcpUpdateTcbSend.c)
 *     TcpStopTimerTcbInternal @ 0x1400A64D0 (TcpStopTimerTcbInternal.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  int v2; // edx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C3 & 2) != 0 )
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
    *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 136) + 1;
  return TcpStopTimerTcbInternal(a1, 0, 0);
}
