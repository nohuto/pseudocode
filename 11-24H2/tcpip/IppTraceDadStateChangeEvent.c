/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1400F81C0
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 *     IppRestartDad @ 0x140097B38 (IppRestartDad.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qbr0qqqqq_EtwWriteTransfer @ 0x1400F82C0 (McTemplateK0qbr0qqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  __int16 v9; // r14
  UCHAR v10; // al
  _DWORD *v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  _BYTE v14[128]; // [rsp+50h] [rbp-A8h] BYREF

  result = (__int64)memset(v14, 0, sizeof(v14));
  if ( (byte_1402339C4 & 0x20) != 0 )
  {
    v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v14, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( (byte_1402339C4 & 0x20) != 0 )
    {
      v10 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbr0qqqqq_EtwWriteTransfer(
               v12,
               (_DWORD)v11,
               v13,
               v10,
               (__int64)v14,
               *(_DWORD *)(v13 + 8),
               *v11,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
