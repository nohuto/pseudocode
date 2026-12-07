/*
 * XREFs of TcpCreateAndAcceptTcbComplete
 * Callers:
 *     TcpSynchronizeTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectAcceptComplete
 *     InetSetSockAddr
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpDereferenceListener
 *     TcpDropSynRcvdFromPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpipEtwTransferActivity
 *     TcpLeaveTcbDelivery
 *     TcpListenerRemovePendingConnection
 *     TcpShutdownTcb
 *     TcpTcbEarlyReceive
 *     TcpTraceConnectionEstablishment
 */

void __fastcall TcpCreateAndAcceptTcbComplete(__int64 SpinLock, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v5; // rax
  __int64 v6; // r10
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // r9
  int v10; // eax
  unsigned __int64 v11; // rcx
  PKSPIN_LOCK *v12; // rax
  PKSPIN_LOCK v13; // rsi
  int v14; // r14d
  KSPIN_LOCK *v15; // r12
  __int64 v16; // r14
  unsigned __int8 v17; // cf
  KSPIN_LOCK v18; // rax
  int v19; // edi
  ADDRESS_FAMILY v20; // si
  ADDRESS_FAMILY v21; // r13
  char ProcessId; // r15
  SOCKADDR_IN6_LH *v23; // rax
  _KPROCESS *v24; // rcx
  __int64 v25; // r14
  char ProcessStartKey; // di
  int v27; // esi
  UCHAR v28; // al
  __int64 v29; // r8
  unsigned int *v30; // r8
  KSPIN_LOCK v31; // r10
  ADDRESS_FAMILY v32; // r13
  char v33; // r15
  ADDRESS_FAMILY v34; // di
  SOCKADDR_IN6_LH *v35; // rax
  __int64 v36; // rsi
  int v37; // edi
  UCHAR v38; // al
  __int64 v39; // rdx
  __int16 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  char v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+60h] [rbp-A0h]
  _BYTE v46[7]; // [rsp+61h] [rbp-9Fh] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v48; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v49; // [rsp+A0h] [rbp-60h] BYREF
  int v50; // [rsp+A8h] [rbp-58h]
  int v51; // [rsp+ACh] [rbp-54h]
  __int128 *v52; // [rsp+B0h] [rbp-50h]
  __int128 *v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall **v55)(); // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  KSPIN_LOCK v57; // [rsp+D8h] [rbp-28h]
  KSPIN_LOCK v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+E8h] [rbp-18h]
  int v60; // [rsp+ECh] [rbp-14h]
  GUID v61; // [rsp+F0h] [rbp-10h] BYREF
  GUID v62; // [rsp+100h] [rbp+0h] BYREF
  char v63; // [rsp+110h] [rbp+10h] BYREF
  __int128 v64; // [rsp+111h] [rbp+11h]
  __int128 v65; // [rsp+128h] [rbp+28h] BYREF
  __int64 v66; // [rsp+138h] [rbp+38h]
  int v67; // [rsp+140h] [rbp+40h]
  __int128 v68; // [rsp+148h] [rbp+48h] BYREF
  __int64 v69; // [rsp+158h] [rbp+58h]
  int v70; // [rsp+160h] [rbp+60h]

  v3 = *(_QWORD *)(SpinLock + 824);
  v46[0] = 0;
  v66 = 0LL;
  v67 = 0;
  v69 = 0LL;
  v70 = 0;
  v51 = 0;
  v60 = 0;
  v64 = 0LL;
  *(_QWORD *)(SpinLock + 824) = 0LL;
  v65 = 0LL;
  v44 = 0;
  v5 = *(__int64 **)(SpinLock + 32);
  v68 = 0LL;
  v6 = *(_QWORD *)(v3 + 48);
  v7 = v6 == *(_QWORD *)(SpinLock + 24);
  v8 = *v5;
  v40 = *(_WORD *)(SpinLock + 116);
  *(_QWORD *)&v61.Data1 = a3;
  v9 = *(_QWORD *)(v8 + 16);
  LOWORD(v8) = *(_WORD *)(v6 + 24);
  *(_QWORD *)&v62.Data1 = a2;
  InetSetSockAddr(v8, !v7, (__int64)&v65, *(__int128 **)v9, *(_DWORD *)(v9 + 8), v40);
  InetSetSockAddr(
    *(_WORD *)(*(_QWORD *)(v3 + 48) + 24LL),
    *(_QWORD *)(v3 + 48) != *(_QWORD *)(SpinLock + 24),
    (__int64)&v68,
    *(__int128 **)(*(_QWORD *)(SpinLock + 32) + 16LL),
    *(_DWORD *)(*(_QWORD *)(SpinLock + 32) + 8LL),
    *(_WORD *)(SpinLock + 118));
  v54 = SpinLock;
  v52 = &v65;
  v53 = &v68;
  v55 = TcpTlProviderConnectDispatch;
  v49 = *(_QWORD *)(SpinLock + 664);
  v50 = *(_DWORD *)(SpinLock + 672);
  v10 = *(_DWORD *)(SpinLock + 808);
  v57 = 0LL;
  v58 = 0LL;
  v59 = 1;
  v56 = SpinLock;
  *(_QWORD *)(SpinLock + 664) = 0LL;
  if ( (v10 & 8) != 0 )
  {
    v11 = *(_QWORD *)(SpinLock + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = TcpGetAndWriteLockPartitionAtDpcLevel(v11, &LockHandle);
    TcpDropSynRcvdFromPartition(
      (__int64)v12,
      (*(_DWORD *)(SpinLock + 808) & 0x10) != 0,
      (*(_WORD *)(SpinLock + 128) & 0x1000) != 0);
    *(_DWORD *)(SpinLock + 808) &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = (PKSPIN_LOCK)(SpinLock + 120);
  *(_DWORD *)(SpinLock + 120) |= 0x100000u;
  v63 = 0;
  *(_QWORD *)(SpinLock + 552) = &v63;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  LOBYTE(v43) = (*(_BYTE *)(SpinLock + 798) & 0x20) != 0;
  LOBYTE(v42) = (*(_BYTE *)(SpinLock + 796) & 0xE0u) < 0x40;
  v14 = InetInspectAcceptComplete(
          SpinLock,
          *(_QWORD *)(SpinLock + 904),
          *(_QWORD *)(SpinLock + 32),
          *(_WORD *)(SpinLock + 116),
          *(_WORD *)(SpinLock + 118),
          v41,
          v42,
          v43,
          (__int64)v46);
  v15 = (KSPIN_LOCK *)(SpinLock + 552);
  if ( v14 >= 0 )
  {
    v16 = *(_QWORD *)&v61.Data1;
    if ( *(_QWORD *)&v61.Data1 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v30 = *(unsigned int **)&v62.Data1;
      v44 = 1;
      *(_DWORD *)(SpinLock + 808) ^= ((unsigned __int16)*(_DWORD *)(SpinLock + 808) ^ (unsigned __int16)(v46[0] << 8)) & 0x100;
      TcpTcbEarlyReceive((LARGE_INTEGER *)SpinLock, v16, v30);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      v17 = _bittest16((const signed __int16 *)(SpinLock + 804), 8u);
      memset(&v48, 0, sizeof(v48));
      if ( v17 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v48);
        while ( *(_DWORD *)(v3 + 16) )
        {
          ;
        }
        TcpListenerRemovePendingConnection(v3, v49, v50);
        KeReleaseInStackQueuedSpinLock(&v48);
        *(_WORD *)(SpinLock + 804) &= ~0x100u;
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(v3 + 216) + 8LL))(*(_QWORD *)(v3 + 224), &v49);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3);
    }
    else
    {
      v14 = -1073741670;
    }
    TcpTraceConnectionEstablishment(SpinLock, 0x60Fu);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(SpinLock, v3, 3);
    }
  }
  TcpDereferenceListener(v3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v44 )
  {
    *(_DWORD *)(SpinLock + 808) ^= (*(_DWORD *)(SpinLock + 808) ^ (v46[0] << 8)) & 0x100;
  }
  if ( v14 < 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (unk_1402339C1 & 1) != 0 )
    {
      v31 = *(_QWORD *)(SpinLock + 24);
      if ( (*(_DWORD *)v13 & 8) != 0 )
      {
        v32 = 23;
        v33 = 1;
        v34 = 23;
      }
      else
      {
        v34 = *(_WORD *)(v31 + 24);
        v33 = 0;
        v32 = v34;
      }
      v35 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v31 + 24),
              (*(_DWORD *)v13 & 8) != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 32) + 8LL),
              *(_WORD *)(SpinLock + 118));
      *(_QWORD *)v61.Data4 = 0LL;
      v36 = (__int64)v35;
      *(_QWORD *)&v61.Data1 = SpinLock;
      v37 = SOCKADDR_SIZE(v34);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(SpinLock + 24),
        v33,
        **(_QWORD **)(SpinLock + 32),
        *(_WORD *)(SpinLock + 116));
      v38 = SOCKADDR_SIZE(v32);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACCEPT_LISTENER_REJECTED_V1,
        &v61,
        v38,
        v39,
        v37,
        v36,
        v14,
        0,
        0,
        SpinLock,
        0);
    }
    if ( (*(_DWORD *)(SpinLock + 124) & 2) == 0 )
    {
      if ( (*(_BYTE *)(SpinLock + 128) & 0x1F) == 1
        && _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock, -1073741258, 0, 5u);
    }
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, v15, 0);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v18 = v57;
    *(_DWORD *)(SpinLock + 124) &= ~1u;
    *(_QWORD *)(SpinLock + 104) = v18;
    *(_QWORD *)(SpinLock + 96) = v58;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (unk_1402339C1 & 1) != 0 )
    {
      v19 = *(_DWORD *)v13 & 8;
      if ( v19 )
      {
        v21 = 23;
        v45 = 1;
        v20 = 23;
      }
      else
      {
        v45 = 0;
        v20 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
        v21 = v20;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
      v23 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL),
              v19 != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 32) + 8LL),
              *(_WORD *)(SpinLock + 118));
      v24 = *(_KPROCESS **)(SpinLock + 848);
      v25 = (__int64)v23;
      *(_QWORD *)v62.Data4 = 0LL;
      *(_QWORD *)&v62.Data1 = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v24);
      v27 = SOCKADDR_SIZE(v20);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(SpinLock + 24),
        v45,
        **(_QWORD **)(SpinLock + 32),
        *(_WORD *)(SpinLock + 116));
      v28 = SOCKADDR_SIZE(v21);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACCEPT_LISTENER_COMPLETE_V1,
        &v62,
        v28,
        v29,
        v27,
        v25,
        0,
        ProcessId,
        0,
        SpinLock,
        ProcessStartKey);
    }
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, v15, 0);
  }
}
