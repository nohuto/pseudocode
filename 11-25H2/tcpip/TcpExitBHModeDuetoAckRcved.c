/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x140120D5C
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1400AABA0 (TcpNotifyTcbDelay.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E7158 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     ExitBHMode @ 0x140120DD0 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(unsigned __int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 124) &= ~0x200u;
  *(_BYTE *)(a1 + 181) = 0;
  ExitBHMode();
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402338A1 < 0 )
  {
    v4 = *(_DWORD *)(a1 + 192);
    v3 = *(_DWORD *)(a1 + 176);
    v5 = a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v5,
      a1,
      v3,
      v4,
      L"full ack received");
  }
  result = *(unsigned int *)(a1 + 192);
  *(_DWORD *)(a1 + 176) = result;
  return result;
}
