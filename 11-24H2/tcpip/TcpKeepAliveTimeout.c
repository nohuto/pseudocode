/*
 * XREFs of TcpKeepAliveTimeout @ 0x1400B8050
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6A80 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall TcpKeepAliveTimeout(unsigned __int16 *SpinLock)
{
  unsigned __int8 v2; // cl
  int v3; // ecx
  __int64 *v5; // r15
  int v6; // r8d
  ADDRESS_FAMILY v7; // r12
  ADDRESS_FAMILY v8; // bx
  char v9; // di
  char *v10; // rax
  __int64 v11; // rsi
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *((_BYTE *)SpinLock + 754);
  if ( v2 >= *((_BYTE *)SpinLock + 791) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v5 = (__int64 *)(SpinLock + 12);
      v6 = *((_DWORD *)SpinLock + 30) & 8;
      if ( v6 )
      {
        v7 = 23;
        v8 = 23;
      }
      else
      {
        v8 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v7 = v8;
      }
      v9 = v6 != 0;
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v5 + 24),
              v6 != 0,
              1,
              *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
              SpinLock[59]);
      v15[1] = 0LL;
      v11 = (__int64)v10;
      v15[0] = SpinLock;
      v12 = SOCKADDR_SIZE(v8);
      InetFormatLocalSockAddrAtDispatchLevel(*v5, v9, **((_QWORD **)SpinLock + 4), SpinLock[58]);
      v13 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT_V1,
        (__int64)v15,
        v13,
        v14,
        v12,
        v11,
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
  else
  {
    *((_BYTE *)SpinLock + 754) = v2 + 1;
    if ( v2 == 0xFF )
      *((_BYTE *)SpinLock + 754) = -1;
    v3 = *((_DWORD *)SpinLock + 30) | 0x4000;
    *((_DWORD *)SpinLock + 30) = v3;
    if ( !SpinLock[406] )
      *((_DWORD *)SpinLock + 30) = v3 | 0x20000;
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    return 1;
  }
}
