/*
 * XREFs of TcpAbortTcbComplete
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

void __fastcall TcpAbortTcbComplete(PKSPIN_LOCK SpinLock)
{
  _QWORD *v1; // r14
  KSPIN_LOCK v3; // r10
  int v4; // edx
  ADDRESS_FAMILY v5; // di
  char v6; // r15
  ADDRESS_FAMILY v7; // bp
  SOCKADDR_IN6_LH *v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  UCHAR v11; // al
  __int64 v12; // rdx
  GUID v13; // [rsp+60h] [rbp-48h] BYREF

  v1 = (_QWORD *)SpinLock[86];
  if ( v1 )
  {
    SpinLock[86] = 0LL;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x20) != 0 )
    {
      v3 = SpinLock[3];
      v4 = SpinLock[15] & 8;
      if ( v4 )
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
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(v3 + 24),
             v4 != 0,
             1,
             *(const IN_ADDR **)(SpinLock[4] + 16),
             *(SCOPE_ID *)(SpinLock[4] + 8),
             *((_WORD *)SpinLock + 59));
      *(_QWORD *)v13.Data4 = 0LL;
      v9 = (__int64)v8;
      *(_QWORD *)&v13.Data1 = SpinLock;
      v10 = SOCKADDR_SIZE(v5);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v6, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v11 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_COMPLETE_V1,
        &v13,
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
    ExFreePoolWithTag(v1, 'RAcT');
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
