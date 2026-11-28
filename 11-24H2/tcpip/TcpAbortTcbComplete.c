/*
 * XREFs of TcpAbortTcbComplete @ 0x140079410
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpAbortTcbComplete(PKSPIN_LOCK SpinLock)
{
  _QWORD *v1; // r14
  KSPIN_LOCK v3; // r10
  KSPIN_LOCK v4; // rdx
  ADDRESS_FAMILY v5; // di
  unsigned __int8 v6; // r15
  ADDRESS_FAMILY v7; // bp
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  UCHAR v11; // al
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+60h] [rbp-48h] BYREF

  v1 = (_QWORD *)SpinLock[86];
  if ( v1 )
  {
    SpinLock[86] = 0LL;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v3 = SpinLock[3];
      v4 = SpinLock[15] & 8;
      if ( (_DWORD)v4 )
      {
        v7 = 23;
        v6 = 1;
        v5 = 23;
      }
      else
      {
        v5 = *(_WORD *)(v3 + 24);
        v6 = 0;
        v7 = v5;
      }
      LOBYTE(v4) = (_DWORD)v4 != 0;
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(v3 + 24),
             v4,
             1LL,
             *(_QWORD *)(SpinLock[4] + 16),
             *(_DWORD *)(SpinLock[4] + 8),
             *((_WORD *)SpinLock + 59));
      v13[1] = 0LL;
      v9 = v8;
      v13[0] = SpinLock;
      v10 = SOCKADDR_SIZE(v5);
      InetFormatLocalSockAddrAtDispatchLevel(
        SpinLock[3],
        v6,
        *(_QWORD *)SpinLock[4],
        *((unsigned __int16 *)SpinLock + 58));
      v11 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ABORT_TCB_COMPLETE_V1,
        (unsigned int)v13,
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
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*v1)(v1[1], 0LL, 0LL);
    ExFreePoolWithTag(v1, 0x52416354u);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
