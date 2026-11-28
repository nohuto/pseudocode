/*
 * XREFs of IppTraceWolContext @ 0x14010C580
 * Callers:
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x14010C248 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x14010C3CC (IppSetWolContext.c)
 *     IppRemoveWolForAddress @ 0x14010C830 (IppRemoveWolForAddress.c)
 *     IppClearWolContext @ 0x14010CB18 (IppClearWolContext.c)
 *     IppHandleWolContextEviction @ 0x14017D444 (IppHandleWolContextEviction.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer @ 0x14010C73C (McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppTraceWolContext(__int64 a1, __int64 a2, char a3, int a4)
{
  __int16 v8; // r14
  __int64 result; // rax
  int v10; // edi
  unsigned int i; // ebp
  UCHAR v12; // al
  int v13; // r8d
  _WORD v14[64]; // [rsp+60h] [rbp-1B8h] BYREF
  _WORD v15[128]; // [rsp+E0h] [rbp-138h] BYREF

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(&v14[1], 0, 0x7EuLL);
  result = (__int64)memset(v15, 0, sizeof(v15));
  LOBYTE(v10) = 0;
  v14[0] = v8;
  v15[0] = v8;
  v15[64] = v8;
  if ( a2 )
  {
    result = INETADDR_SETSOCKADDR(v8, (__int64)v14, (__int128 *)(a2 + 20), scopeid_unspecified.Value, 0);
    for ( i = 0; i < *(_DWORD *)(a2 + 68); ++i )
      result = INETADDR_SETSOCKADDR(
                 v8,
                 (__int64)&v15[64 * (unsigned __int64)i],
                 (__int128 *)(a2 + 16LL * i + 36),
                 scopeid_unspecified.Value,
                 0);
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_1402339C9 & 2) != 0 )
  {
    if ( a2 )
      v10 = *(_DWORD *)(a2 + 16);
    v12 = SOCKADDR_SIZE(v8);
    return McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v12,
             v13,
             *(_DWORD *)(a1 + 8),
             v12,
             v10,
             (__int64)v14,
             (__int64)v15,
             (__int64)&v15[64],
             v13,
             a3,
             a4);
  }
  return result;
}
