/*
 * XREFs of TcpDisconnectTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbInternal
 */

char __fastcall TcpDisconnectTimeout(_WORD *SpinLock)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  char v5; // dl
  int TimerTcb; // eax
  __int64 *v8; // r14
  int v9; // r8d
  ADDRESS_FAMILY v10; // r15
  ADDRESS_FAMILY v11; // bx
  char v12; // di
  SOCKADDR_IN6_LH *v13; // rax
  __int64 v14; // rsi
  int v15; // ebx
  UCHAR v16; // al
  __int64 v17; // rdx
  GUID v18; // [rsp+60h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v4 = *(_DWORD *)(*((_QWORD *)SpinLock + 85) + 36LL) - v3;
  if ( v4 <= 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 0x20) != 0 )
    {
      v8 = (__int64 *)(SpinLock + 12);
      v9 = *((_DWORD *)SpinLock + 30) & 8;
      if ( v9 )
      {
        v10 = 23;
        v11 = 23;
      }
      else
      {
        v11 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v10 = v11;
      }
      v12 = v9 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v8 + 24),
              v9 != 0,
              1,
              *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
              *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
              SpinLock[59]);
      *(_QWORD *)v18.Data4 = 0LL;
      v14 = (__int64)v13;
      *(_QWORD *)&v18.Data1 = SpinLock;
      v15 = SOCKADDR_SIZE(v11);
      InetFormatLocalSockAddrAtDispatchLevel(*v8, v12, **((_QWORD **)SpinLock + 4), SpinLock[58]);
      v16 = SOCKADDR_SIZE(v10);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_TIMEOUT_V1,
        &v18,
        v16,
        v17,
        v15,
        v14,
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
    v5 = -127;
    if ( !*((_DWORD *)SpinLock + 296) || (TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 129, v3), TimerTcb > v4) )
    {
      TcpStartTimerTcbInternal((__int64)SpinLock, v5, v4, v3, LockArray_high, 6);
    }
    return 1;
  }
}
