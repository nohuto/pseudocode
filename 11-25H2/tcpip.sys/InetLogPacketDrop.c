/*
 * XREFs of InetLogPacketDrop
 * Callers:
 *     RawLogPacketDiscard
 *     RawReceiveDatagrams
 *     TcpLogPacketDiscard
 *     TcpTcbReceive
 *     UdpBeginDelivery
 *     UdpLogPacketDiscard
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall InetLogPacketDrop(__int64 a1, unsigned __int16 a2, int a3, USHORT a4, USHORT a5, char a6)
{
  int v7; // ebx
  __int64 v10; // rcx
  SCOPE_ID v11; // r9d
  const void *v12; // r8
  ADDRESS_FAMILY v13; // cx
  UCHAR v14; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  sockaddr v17[8]; // [rsp+60h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+E0h] [rbp-A8h] BYREF

  v7 = a2;
  memset(a, 0, sizeof(a));
  memset(v17, 0, sizeof(v17));
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL);
  v11.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v10 + 8);
  v12 = *(const void **)v10;
  if ( v7 == 23 )
  {
    INETADDR_SETSOCKADDR(0x17u, a, v12, v11, a4);
    v13 = 23;
  }
  else
  {
    INETADDR_SETSOCKADDR(v7, a, v12, v11, a4);
    v13 = v7;
  }
  INETADDR_SETSOCKADDR(v13, v17, *(const void **)(a1 + 24), *(SCOPE_ID *)(a1 + 20), a5);
  if ( (unk_1402338A6 & 0x40) != 0 )
  {
    v14 = SOCKADDR_SIZE(v7);
    McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v15, v14, v16, a3, v7, v14, (__int64)a, v14, (__int64)v17, a6);
  }
}
