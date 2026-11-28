/*
 * XREFs of TcpConnectTimeout @ 0x14014E820
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

char __fastcall TcpConnectTimeout(unsigned __int16 *SpinLock)
{
  __int64 *v3; // r14
  int v4; // r8d
  ADDRESS_FAMILY v5; // r15
  ADDRESS_FAMILY v6; // bx
  char v7; // di
  char *v8; // rax
  __int64 v9; // rsi
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( *((_DWORD *)SpinLock + 28) != 2 )
    return 1;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A1 & 0x20) != 0 )
  {
    v3 = (__int64 *)(SpinLock + 12);
    v4 = *((_DWORD *)SpinLock + 30) & 8;
    if ( v4 )
    {
      v5 = 23;
      v6 = 23;
    }
    else
    {
      v6 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      v5 = v6;
    }
    v7 = v4 != 0;
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*v3 + 24),
           v4 != 0,
           1,
           *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
           *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
           SpinLock[59]);
    v13[1] = 0LL;
    v9 = (__int64)v8;
    v13[0] = SpinLock;
    v10 = SOCKADDR_SIZE(v6);
    InetFormatLocalSockAddrAtDispatchLevel(*v3, v7, **((_QWORD **)SpinLock + 4), SpinLock[58]);
    v11 = SOCKADDR_SIZE(v5);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_CONNECT_TCB_TIMEOUT_V1,
      (__int64)v13,
      v11,
      v12,
      v10,
      v9,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  *((_DWORD *)SpinLock + 30) |= 0x200u;
  TcpAbortTcbDelivery(SpinLock, -1073741643);
  return 0;
}
