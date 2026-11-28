/*
 * XREFs of TcpDisconnectTcbComplete @ 0x140032890
 * Callers:
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer @ 0x1401113B4 (McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDisconnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  volatile signed __int32 *v2; // rbx
  char v3; // r15
  PKSPIN_LOCK v5; // r12
  int v6; // edi
  ADDRESS_FAMILY v7; // r13
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v9; // rdx
  char v10; // bp
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // rsi
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  unsigned __int8 v17; // [rsp+70h] [rbp-48h]
  ADDRESS_FAMILY v18; // [rsp+72h] [rbp-46h]
  _QWORD v19[2]; // [rsp+78h] [rbp-40h] BYREF

  v2 = (volatile signed __int32 *)SpinLock[85];
  v3 = a2;
  SpinLock[85] = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A1 & 0x20) != 0 )
    {
      v5 = SpinLock + 3;
      v6 = SpinLock[15] & 8;
      if ( v6 )
      {
        v7 = 23;
        v17 = 1;
        v18 = 23;
      }
      else
      {
        v17 = 0;
        v18 = *(_WORD *)(SpinLock[3] + 24);
        v7 = v18;
      }
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v9 = SpinLock[4];
      v10 = ProcessId;
      v11 = *(_DWORD *)(v9 + 8);
      v12 = *(_QWORD *)(v9 + 16);
      LOBYTE(v9) = v6 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*v5 + 24),
              v9,
              1LL,
              v12,
              v11,
              *((_WORD *)SpinLock + 59));
      v19[1] = 0LL;
      v19[0] = SpinLock;
      v14 = SOCKADDR_SIZE(v18);
      InetFormatLocalSockAddrAtDispatchLevel(*v5, v17, *(_QWORD *)SpinLock[4], *((unsigned __int16 *)SpinLock + 58));
      v15 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (unsigned int)v19,
        v15,
        v16,
        v14,
        v13,
        v3,
        v10);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *((_QWORD *)v2 + 1),
      *((unsigned int *)v2 + 5),
      *((_QWORD *)v2 + 3));
    ExFreePoolWithTag((PVOID)v2, 0x52446354u);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
