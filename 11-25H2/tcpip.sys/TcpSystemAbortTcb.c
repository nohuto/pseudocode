/*
 * XREFs of TcpSystemAbortTcb
 * Callers:
 *     TcpDeleteTcbWithSource
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpSystemAbortTcbWrapper
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock, char a2)
{
  KIRQL v4; // r13
  int v5; // eax
  KSPIN_LOCK *v6; // rcx
  int v7; // ebx
  ADDRESS_FAMILY v8; // r12
  __int64 *v9; // r15
  char ProcessId; // bp
  SOCKADDR_IN6_LH *v11; // rsi
  UCHAR v12; // al
  char v13; // dl
  int v14; // ebx
  int v15; // r9d
  __int64 v16; // rdx
  unsigned __int8 v17; // al
  _KPROCESS *v18; // rcx
  char v19; // bl
  char ProcessStartKey; // al
  __int64 v21; // rdx
  int v22; // [rsp+38h] [rbp-80h]
  int v23; // [rsp+48h] [rbp-70h]
  ADDRESS_FAMILY v24; // [rsp+70h] [rbp-48h]
  GUID v26; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x20) != 0 )
    {
      v7 = SpinLock[30] & 8;
      if ( v7 )
      {
        v8 = 23;
        v9 = (__int64 *)(SpinLock + 6);
        v24 = 23;
      }
      else
      {
        v9 = (__int64 *)(SpinLock + 6);
        v24 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v8 = v24;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v9 + 24),
              v7 != 0,
              1,
              *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
              *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)v26.Data4 = 0LL;
      *(_QWORD *)&v26.Data1 = SpinLock;
      v12 = SOCKADDR_SIZE(v24);
      v13 = v7 != 0;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(*v9, v13, **((_QWORD **)SpinLock + 4), *((_WORD *)SpinLock + 58));
      v15 = SOCKADDR_SIZE(v8);
      McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        &v26,
        v15,
        v16,
        v14,
        (__int64)v11,
        v22,
        ProcessId,
        v23,
        (char)SpinLock,
        0,
        a2);
    }
  }
  else if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x20) != 0 )
  {
    v17 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
    v18 = (_KPROCESS *)*((_QWORD *)SpinLock + 106);
    v19 = v17;
    *(_QWORD *)v26.Data4 = 0LL;
    *(_QWORD *)&v26.Data1 = SpinLock;
    ProcessStartKey = PsGetProcessStartKey(v18);
    McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v21,
      &v26,
      0,
      0LL,
      0,
      0LL,
      v22,
      v19,
      v23,
      (char)SpinLock,
      ProcessStartKey,
      a2);
  }
  v5 = SpinLock[30];
  v6 = (KSPIN_LOCK *)SpinLock;
  if ( (v5 & 2) != 0 )
  {
    SpinLock[30] = v5 | 0x200;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v6 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v6, v4);
}
