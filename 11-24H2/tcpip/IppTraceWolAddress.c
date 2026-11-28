/*
 * XREFs of IppTraceWolAddress @ 0x14010CC78
 * Callers:
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14010C830 (IppRemoveWolForAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqbr1qq_EtwWriteTransfer @ 0x14010CD80 (McTemplateK0qqbr1qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v7; // si
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // r8d
  _BYTE v11[128]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
  memset(v11, 0, sizeof(v11));
  result = INETADDR_SETSOCKADDR(v7, (__int64)v11, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) && (byte_1402339C9 & 2) != 0 )
  {
    v9 = SOCKADDR_SIZE(v7);
    return McTemplateK0qqbr1qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v9,
             v10,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v11,
             a2,
             a3);
  }
  return result;
}
