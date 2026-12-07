/*
 * XREFs of TcpDisconnectTcbComplete
 * Callers:
 *     TcpDisconnectTcb
 *     TcpFinAcknowledged
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

void __fastcall TcpDisconnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  volatile signed __int32 *v2; // rbx
  char v3; // r15
  __int64 *v5; // r12
  int v6; // edi
  ADDRESS_FAMILY v7; // r13
  char ProcessId; // bp
  SOCKADDR_IN6_LH *v9; // rsi
  int v10; // edi
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // [rsp+48h] [rbp-70h]
  int v14; // [rsp+58h] [rbp-60h]
  char v15; // [rsp+70h] [rbp-48h]
  ADDRESS_FAMILY v16; // [rsp+72h] [rbp-46h]
  GUID v17; // [rsp+78h] [rbp-40h] BYREF

  v2 = (volatile signed __int32 *)SpinLock[85];
  v3 = a2;
  SpinLock[85] = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 0x20) != 0 )
    {
      v5 = (__int64 *)(SpinLock + 3);
      v6 = SpinLock[15] & 8;
      if ( v6 )
      {
        v7 = 23;
        v15 = 1;
        v16 = 23;
      }
      else
      {
        v15 = 0;
        v16 = *(_WORD *)(SpinLock[3] + 24);
        v7 = v16;
      }
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v9 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*v5 + 24),
             v6 != 0,
             1,
             *(const IN_ADDR **)(SpinLock[4] + 16),
             *(SCOPE_ID *)(SpinLock[4] + 8),
             *((_WORD *)SpinLock + 59));
      *(_QWORD *)v17.Data4 = 0LL;
      *(_QWORD *)&v17.Data1 = SpinLock;
      v10 = SOCKADDR_SIZE(v16);
      InetFormatLocalSockAddrAtDispatchLevel(*v5, v15, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v11 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v12,
        &v17,
        v11,
        v12,
        v10,
        (__int64)v9,
        v3,
        ProcessId,
        v13,
        (char)SpinLock,
        v14,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *((_QWORD *)v2 + 1),
      *((unsigned int *)v2 + 5),
      *((_QWORD *)v2 + 3));
    ExFreePoolWithTag((PVOID)v2, 'RDcT');
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
