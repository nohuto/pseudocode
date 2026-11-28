/*
 * XREFs of TcpSystemAbortTcb @ 0x140109F98
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x140109DD0 (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x140150210 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151FA8 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer @ 0x14013D7A4 (McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpSystemAbortTcb(unsigned __int16 *SpinLock)
{
  KIRQL v2; // r13
  int v3; // eax
  KSPIN_LOCK *v4; // rcx
  int v5; // ebx
  ADDRESS_FAMILY v6; // r12
  __int64 *v7; // r15
  char *v8; // rsi
  UCHAR v9; // al
  char v10; // dl
  int v11; // ebx
  int v12; // r9d
  __int64 v13; // rdx
  KSPIN_LOCK v14; // rcx
  int v15; // edx
  ADDRESS_FAMILY v16; // [rsp+70h] [rbp-48h]
  unsigned __int16 *v17; // [rsp+78h] [rbp-40h] BYREF
  __int64 v18; // [rsp+80h] [rbp-38h]

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v5 = *((_DWORD *)SpinLock + 30) & 8;
      if ( v5 )
      {
        v6 = 23;
        v7 = (__int64 *)(SpinLock + 12);
        v16 = 23;
      }
      else
      {
        v7 = (__int64 *)(SpinLock + 12);
        v16 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v6 = v16;
      }
      PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*v7 + 24),
             v5 != 0,
             1,
             *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
             SpinLock[59]);
      v18 = 0LL;
      v17 = SpinLock;
      v9 = SOCKADDR_SIZE(v16);
      v10 = v5 != 0;
      v11 = v9;
      InetFormatLocalSockAddrAtDispatchLevel(*v7, v10, **((_QWORD **)SpinLock + 4), SpinLock[58]);
      v12 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v13,
        (unsigned int)&v17,
        v12,
        v13,
        v11,
        (__int64)v8);
    }
  }
  else if ( dword_140229424
         && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
         && (byte_1402339C1 & 0x20) != 0 )
  {
    PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
    v14 = *((_QWORD *)SpinLock + 106);
    v18 = 0LL;
    v17 = SpinLock;
    PsGetProcessStartKey(v14);
    McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      (unsigned int)&v17,
      0,
      0LL,
      0,
      0LL);
  }
  v3 = *((_DWORD *)SpinLock + 30);
  v4 = (KSPIN_LOCK *)SpinLock;
  if ( (v3 & 2) != 0 )
  {
    *((_DWORD *)SpinLock + 30) = v3 | 0x200;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v4 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v4, v2);
}
