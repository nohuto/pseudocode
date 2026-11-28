/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x140120CAC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 * Callees:
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E7158 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     ExitBHMode @ 0x140120DD0 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(unsigned __int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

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
      L"timeout on TCB");
  }
  result = *(unsigned int *)(a1 + 192);
  *(_DWORD *)(a1 + 176) = result;
  return result;
}
