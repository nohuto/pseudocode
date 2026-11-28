/*
 * XREFs of IppTraceNeighborReset @ 0x14009999C
 * Callers:
 *     IppResetNeighborUnderLock @ 0x140099920 (IppResetNeighborUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer @ 0x14013D95C (McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppTraceNeighborReset(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int16 v4; // bp
  __int64 result; // rax
  int v7; // ebx
  UCHAR v8; // al
  _DWORD *v9; // rdx
  int v10; // r8d
  __int64 v11; // r11
  _BYTE v12[128]; // [rsp+60h] [rbp-A8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = 2;
  if ( *(int **)(*(_QWORD *)v2 + 40LL) != &Ipv4Global )
    v4 = 23;
  memset(v12, 0, sizeof(v12));
  result = INETADDR_SETSOCKADDR(v4, (__int64)v12, (__int128 *)(a1 + 168), scopeid_unspecified.Value, 0);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) && (byte_1402339C8 & 0x10) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 28);
    v8 = SOCKADDR_SIZE(v4);
    return McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v9,
             v10,
             *(_DWORD *)(v2 + 8),
             v8,
             (__int64)v12,
             v10,
             v11,
             v7,
             a2,
             *v9);
  }
  return result;
}
