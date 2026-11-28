/*
 * XREFs of TcpAbortTcb @ 0x140085760
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x140085290 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *Pool2; // rax
  __int64 *v7; // r15
  int v8; // r8d
  ADDRESS_FAMILY v9; // di
  ADDRESS_FAMILY v10; // r12
  char v11; // bl
  char *v12; // rax
  __int64 v13; // rsi
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A1 & 0x20) != 0 )
  {
    v7 = (__int64 *)(SpinLock + 12);
    v8 = *((_DWORD *)SpinLock + 30) & 8;
    if ( v8 )
    {
      v10 = 23;
      v9 = 23;
    }
    else
    {
      v9 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      v10 = v9;
    }
    v11 = v8 != 0;
    v12 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v7 + 24),
            v8 != 0,
            1,
            *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
            SpinLock[59]);
    v17[1] = 0LL;
    v13 = (__int64)v12;
    v17[0] = SpinLock;
    v14 = SOCKADDR_SIZE(v9);
    InetFormatLocalSockAddrAtDispatchLevel(*v7, v11, **((_QWORD **)SpinLock + 4), SpinLock[58]);
    v15 = SOCKADDR_SIZE(v10);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_ABORT_TCB_REQUEST_V1,
      (__int64)v17,
      v15,
      v16,
      v14,
      v13,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 || *((_QWORD *)SpinLock + 86) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1380016980LL);
    *((_QWORD *)SpinLock + 86) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 8LL) = a2[1];
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      if ( TcpShutdownTcb((unsigned int *)SpinLock, -1073741247, 0, 14) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpCloseTcb(SpinLock, 0LL);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      TcpDereferenceTcb((__int64)SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
