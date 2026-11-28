/*
 * XREFs of TcpInspectCompleteTcbSend @ 0x1400F45C0
 * Callers:
 *     InetInspectSendComplete @ 0x1400F4590 (InetInspectSendComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x1400F46B4 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 112) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 344LL) = *(_QWORD *)(a2 + 64);
    *(_WORD *)(a1 + 128) |= 0x400u;
  }
  else
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x40) != 0 )
      McTemplateK0pzqqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)&v7,
        a1,
        (__int64)L"inspect",
        *(_DWORD *)(a2 + 64),
        0,
        *(_QWORD *)(a2 + 56),
        a1,
        0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 16), a3, *(_QWORD *)(a2 + 64));
  }
  return TcpDereferenceTcb(a1);
}
