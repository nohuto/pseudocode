/*
 * XREFs of TcpKeepAliveTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpTcbDelay
 */

char __fastcall TcpKeepAliveTimeout(_DWORD *SpinLock)
{
  unsigned __int8 v2; // cl
  int v3; // ecx
  __int64 *v5; // r15
  int v6; // r8d
  ADDRESS_FAMILY v7; // r12
  ADDRESS_FAMILY v8; // bx
  char v9; // di
  SOCKADDR_IN6_LH *v10; // rax
  __int64 v11; // rsi
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  GUID v15; // [rsp+60h] [rbp-48h] BYREF

  v2 = *((_BYTE *)SpinLock + 754);
  if ( v2 >= *((_BYTE *)SpinLock + 791) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 0x20) != 0 )
    {
      v5 = (__int64 *)(SpinLock + 6);
      v6 = SpinLock[30] & 8;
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
              *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)v15.Data4 = 0LL;
      v11 = (__int64)v10;
      *(_QWORD *)&v15.Data1 = SpinLock;
      v12 = SOCKADDR_SIZE(v8);
      InetFormatLocalSockAddrAtDispatchLevel(*v5, v9, **((_QWORD **)SpinLock + 4), *((_WORD *)SpinLock + 58));
      v13 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT_V1,
        &v15,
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
    SpinLock[30] |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 754) = v2 + 1;
    if ( v2 == 0xFF )
    {
      *((_BYTE *)SpinLock + 754) = -1;
    }
    v3 = SpinLock[30] | 0x4000;
    SpinLock[30] = v3;
    if ( !*((_WORD *)SpinLock + 406) )
    {
      SpinLock[30] = v3 | 0x20000;
    }
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    return 1;
  }
}
