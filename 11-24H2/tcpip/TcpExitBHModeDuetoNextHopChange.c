/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x14015641C
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E74A8 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     ExitBHMode @ 0x140120B30 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-48h]
  int v3; // [rsp+28h] [rbp-40h]
  unsigned __int128 v4; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 808) &= ~0x10000u;
  *(_DWORD *)(a1 + 120) &= ~0x2000000u;
  *(_DWORD *)(a1 + 124) &= ~0x200u;
  *(_BYTE *)(a1 + 181) = 0;
  ExitBHMode(a1);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402339C1 < 0 )
  {
    v3 = *(_DWORD *)(a1 + 192);
    v2 = *(_DWORD *)(a1 + 176);
    v4 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v4,
      a1,
      v2,
      v3,
      L"next hop change on TCB");
  }
}
