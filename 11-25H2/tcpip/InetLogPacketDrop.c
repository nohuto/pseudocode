/*
 * XREFs of InetLogPacketDrop @ 0x140067CD0
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     UdpLogPacketDiscard @ 0x140066F48 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067070 (UdpBeginDelivery.c)
 *     RawLogPacketDiscard @ 0x14011E534 (RawLogPacketDiscard.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x140067F00 (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall InetLogPacketDrop(__int64 a1, unsigned __int16 a2, int a3, __int16 a4, __int16 a5, char a6)
{
  int v7; // ebx
  __int64 v10; // rcx
  int v11; // r9d
  __int128 *v12; // r8
  __int16 v13; // cx
  __int64 result; // rax
  UCHAR v15; // al
  int v16; // ecx
  int v17; // r8d
  _BYTE v18[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v19[128]; // [rsp+E0h] [rbp-A8h] BYREF

  v7 = a2;
  memset(v19, 0, sizeof(v19));
  memset(v18, 0, sizeof(v18));
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL);
  v11 = *(_DWORD *)(v10 + 8);
  v12 = *(__int128 **)v10;
  if ( v7 == 23 )
  {
    INETADDR_SETSOCKADDR(23, (__int64)v19, v12, v11, a4);
    v13 = 23;
  }
  else
  {
    INETADDR_SETSOCKADDR(v7, (__int64)v19, v12, v11, a4);
    v13 = v7;
  }
  result = INETADDR_SETSOCKADDR(v13, (__int64)v18, *(__int128 **)(a1 + 24), *(_DWORD *)(a1 + 20), a5);
  if ( (byte_1402338A6 & 0x40) != 0 )
  {
    v15 = SOCKADDR_SIZE(v7);
    return McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v16, v15, v17, a3, v7, v15, (__int64)v19, v15, (__int64)v18, a6);
  }
  return result;
}
