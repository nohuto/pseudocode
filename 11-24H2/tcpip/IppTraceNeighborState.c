/*
 * XREFs of IppTraceNeighborState @ 0x14011CCC0
 * Callers:
 *     IppUpdateNeighborState @ 0x140099E48 (IppUpdateNeighborState.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer @ 0x14011CE10 (McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v5; // bp
  __int64 result; // rax
  int v9; // ebx
  UCHAR v10; // al
  _DWORD *v11; // rdx
  int v12; // r8d
  __int64 v13; // r11
  _BYTE v14[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 2;
  if ( *(int **)(*(_QWORD *)v3 + 40LL) != &Ipv4Global )
    v5 = 23;
  memset(v14, 0, sizeof(v14));
  result = INETADDR_SETSOCKADDR(v5, (__int64)v14, (__int128 *)(a1 + 168), scopeid_unspecified.Value, 0);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) && (byte_1402339C8 & 0x10) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 28);
    v10 = SOCKADDR_SIZE(v5);
    return McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v11,
             v12,
             *(_DWORD *)(v3 + 8),
             v10,
             (__int64)v14,
             v12,
             v13,
             v9,
             a2,
             a3,
             *v11);
  }
  return result;
}
