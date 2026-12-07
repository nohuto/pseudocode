/*
 * XREFs of Ipv6pTracePrefixOptionInRouterAdvertisement
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer
 */

int __fastcall Ipv6pTracePrefixOptionInRouterAdvertisement(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        unsigned __int8 a7)
{
  _UNKNOWN **v7; // rax
  int v9; // [rsp+30h] [rbp-68h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  v7 = &retaddr;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_1402339CF & 1) != 0 )
  {
    LODWORD(v7) = McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    *(_QWORD *)a1,
                    a1 + 60,
                    *(_DWORD *)(a1 + 8),
                    a1 + 60,
                    **(_DWORD **)a1,
                    v9,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a7 & 1,
                    (a7 & 0x10) != 0,
                    (a7 & 0x20) != 0,
                    (a7 & 0x40) != 0,
                    a7 >> 7);
  }
  return (int)v7;
}
