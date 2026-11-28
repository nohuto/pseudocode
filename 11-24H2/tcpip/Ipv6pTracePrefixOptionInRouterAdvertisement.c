/*
 * XREFs of Ipv6pTracePrefixOptionInRouterAdvertisement @ 0x1401408D4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer @ 0x14019740C (McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer.c)
 */

_UNKNOWN **__fastcall Ipv6pTracePrefixOptionInRouterAdvertisement(__int64 a1)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_1402339CF & 1) != 0 )
    return (_UNKNOWN **)McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer(
                          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                          *(_QWORD *)a1,
                          (int)a1 + 60,
                          *(_DWORD *)(a1 + 8),
                          a1 + 60,
                          **(_DWORD **)a1);
  return result;
}
