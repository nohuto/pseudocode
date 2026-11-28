/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1400B99D0
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x1400B7620 (TcpRtoTimeout.c)
 *     TcpApplySynOptionsToTcb @ 0x1401011E4 (TcpApplySynOptionsToTcb.c)
 *     TcpHandleServerSideFastopenOption @ 0x14014EB0C (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  unsigned __int16 v2; // bx
  __int64 result; // rax
  unsigned int v5; // ecx
  int v6; // [rsp+20h] [rbp-38h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402339C2 < 0 )
  {
    v6 = *(_WORD *)(a1 + 128) & 0x1F;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_STATE_CHANGE, &v7, a1, v6, a2);
  }
  result = *(unsigned __int16 *)(a1 + 128);
  v5 = v2;
  *(_WORD *)(a1 + 128) = result ^ ((unsigned __int8)result ^ (unsigned __int8)v2) & 0x1F;
  if ( (v2 & 0x1Fu) <= 0x17 )
  {
    result = 14532608LL;
    LOWORD(v5) = v2 & 0x1F;
    if ( _bittest((const int *)&result, v5) )
      *(_BYTE *)(a1 + 797) &= ~0x10u;
  }
  return result;
}
