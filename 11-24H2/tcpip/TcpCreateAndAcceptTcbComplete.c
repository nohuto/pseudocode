/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x140061BD0
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x140128D4C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetSetSockAddr @ 0x140054BC0 (InetSetSockAddr.c)
 *     InetInspectAcceptComplete @ 0x140062100 (InetInspectAcceptComplete.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     TcpTraceConnectionEstablishment @ 0x140063B24 (TcpTraceConnectionEstablishment.c)
 *     TcpDropSynRcvdFromPartition @ 0x140063CD0 (TcpDropSynRcvdFromPartition.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x14012376C (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x140154970 (TcpTcbEarlyReceive.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v5; // rax
  __int64 v6; // r10
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  PKSPIN_LOCK *v14; // rax
  __int64 v15; // rdx
  PKSPIN_LOCK v16; // rsi
  int v17; // r14d
  KSPIN_LOCK *v18; // r12
  unsigned __int8 v19; // cf
  KSPIN_LOCK v20; // rax
  int v21; // edi
  ADDRESS_FAMILY v22; // si
  ADDRESS_FAMILY v23; // r13
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v25; // rdx
  char v26; // r15
  int v27; // ecx
  __int64 v28; // r9
  __int64 v29; // rax
  KSPIN_LOCK v30; // rcx
  __int64 v31; // r14
  char ProcessStartKey; // di
  int v33; // esi
  UCHAR v34; // al
  __int64 v35; // r8
  KSPIN_LOCK v36; // r10
  ADDRESS_FAMILY v37; // r13
  unsigned __int8 v38; // r15
  ADDRESS_FAMILY v39; // di
  KSPIN_LOCK v40; // rdx
  int v41; // eax
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rsi
  int v45; // edi
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // [rsp+20h] [rbp-E0h]
  __int16 v49; // [rsp+28h] [rbp-D8h]
  char v50; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v51; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+80h] [rbp-80h] BYREF
  KSPIN_LOCK v54; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v55; // [rsp+A8h] [rbp-58h]
  int v56; // [rsp+ACh] [rbp-54h]
  __int128 *v57; // [rsp+B0h] [rbp-50h]
  __int128 *v58; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v59; // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall **v60)(); // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v61; // [rsp+D0h] [rbp-30h]
  KSPIN_LOCK v62; // [rsp+D8h] [rbp-28h]
  KSPIN_LOCK v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+E8h] [rbp-18h]
  int v65; // [rsp+ECh] [rbp-14h]
  _QWORD v66[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v67[2]; // [rsp+100h] [rbp+0h] BYREF
  char v68; // [rsp+110h] [rbp+10h] BYREF
  __int128 v69; // [rsp+111h] [rbp+11h]
  __int128 v70; // [rsp+128h] [rbp+28h] BYREF
  __int64 v71; // [rsp+138h] [rbp+38h]
  int v72; // [rsp+140h] [rbp+40h]
  __int128 v73; // [rsp+148h] [rbp+48h] BYREF
  __int64 v74; // [rsp+158h] [rbp+58h]
  int v75; // [rsp+160h] [rbp+60h]

  v3 = *((_QWORD *)SpinLock + 103);
  v71 = 0LL;
  v72 = 0;
  v74 = 0LL;
  v75 = 0;
  v56 = 0;
  v65 = 0;
  v69 = 0LL;
  *((_QWORD *)SpinLock + 103) = 0LL;
  v70 = 0LL;
  v50 = 0;
  v5 = (__int64 *)*((_QWORD *)SpinLock + 4);
  v73 = 0LL;
  v6 = *(_QWORD *)(v3 + 48);
  v7 = v6 == *((_QWORD *)SpinLock + 3);
  v8 = *v5;
  v49 = SpinLock[58];
  v66[0] = a3;
  v9 = *(_QWORD *)(v8 + 16);
  LOWORD(v8) = *(_WORD *)(v6 + 24);
  v67[0] = a2;
  LOBYTE(a2) = !v7;
  InetSetSockAddr(v8, a2, (__int64)&v70, *(__int128 **)v9, *(_DWORD *)(v9 + 8), v49);
  v10 = *(_QWORD *)(v3 + 48);
  LOBYTE(v11) = v10 != *((_QWORD *)SpinLock + 3);
  InetSetSockAddr(
    *(_WORD *)(v10 + 24),
    v11,
    (__int64)&v73,
    *(__int128 **)(*((_QWORD *)SpinLock + 4) + 16LL),
    *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
    SpinLock[59]);
  v59 = SpinLock;
  v57 = &v70;
  v58 = &v73;
  v60 = TcpTlProviderConnectDispatch;
  v54 = *((_QWORD *)SpinLock + 83);
  v55 = *((_DWORD *)SpinLock + 168);
  v12 = *((_DWORD *)SpinLock + 202);
  v62 = 0LL;
  v63 = 0LL;
  v64 = 1;
  v61 = SpinLock;
  *((_QWORD *)SpinLock + 83) = 0LL;
  if ( (v12 & 8) != 0 )
  {
    v13 = *((_QWORD *)SpinLock + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v13, &LockHandle);
    v15 = *((_DWORD *)SpinLock + 202) >> 4;
    LOBYTE(v15) = (*((_DWORD *)SpinLock + 202) & 0x10) != 0;
    TcpDropSynRcvdFromPartition(v14, v15, (SpinLock[64] & 0x1000) != 0);
    *((_DWORD *)SpinLock + 202) &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v16 = (PKSPIN_LOCK)(SpinLock + 60);
  *((_DWORD *)SpinLock + 30) |= 0x100000u;
  v68 = 0;
  *((_QWORD *)SpinLock + 69) = &v68;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  LOWORD(v48) = SpinLock[59];
  v17 = InetInspectAcceptComplete(SpinLock, *((_QWORD *)SpinLock + 113), *((_QWORD *)SpinLock + 4), SpinLock[58], v48);
  v18 = (KSPIN_LOCK *)(SpinLock + 276);
  if ( v17 >= 0 )
  {
    if ( v66[0] )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v50 = 1;
      *((_DWORD *)SpinLock + 202) ^= *((_DWORD *)SpinLock + 202) & 0x100;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      v19 = _bittest16((const signed __int16 *)SpinLock + 402, 8u);
      memset(&v53, 0, sizeof(v53));
      if ( v19 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v53);
        while ( *(_DWORD *)(v3 + 16) )
          ;
        TcpListenerRemovePendingConnection(v3, v54, v55);
        KeReleaseInStackQueuedSpinLock(&v53);
        SpinLock[402] &= ~0x100u;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v3 + 216) + 8LL))(*(_QWORD *)(v3 + 224), &v54);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3);
    }
    else
    {
      v17 = -1073741670;
    }
    TcpTraceConnectionEstablishment(SpinLock, 1551LL);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity((__int64)SpinLock, v3, 3);
  }
  TcpDereferenceListener(v3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v50 )
    *((_DWORD *)SpinLock + 202) ^= *((_DWORD *)SpinLock + 202) & 0x100;
  if ( v17 < 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 1) != 0 )
    {
      v36 = *((_QWORD *)SpinLock + 3);
      if ( (*(_DWORD *)v16 & 8) != 0 )
      {
        v37 = 23;
        v38 = 1;
        v39 = 23;
      }
      else
      {
        v39 = *(_WORD *)(v36 + 24);
        v38 = 0;
        v37 = v39;
      }
      v40 = *((_QWORD *)SpinLock + 4);
      v41 = *(_DWORD *)(v40 + 8);
      v42 = *(_QWORD *)(v40 + 16);
      LOBYTE(v40) = (*(_DWORD *)v16 & 8) != 0;
      v43 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v36 + 24), v40, 1LL, v42, v41, SpinLock[59]);
      v66[1] = 0LL;
      v44 = v43;
      v66[0] = SpinLock;
      v45 = SOCKADDR_SIZE(v39);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 3), v38, **((_QWORD **)SpinLock + 4), SpinLock[58]);
      v46 = SOCKADDR_SIZE(v37);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED_V1,
        (unsigned int)v66,
        v46,
        v47,
        v45,
        v44,
        v17,
        0,
        0,
        (char)SpinLock,
        0);
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
    {
      if ( (SpinLock[64] & 0x1F) == 1 && _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
    TcpLeaveTcbDelivery((unsigned int *)SpinLock, v18);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v20 = v62;
    *((_DWORD *)SpinLock + 31) &= ~1u;
    *((_QWORD *)SpinLock + 13) = v20;
    *((_QWORD *)SpinLock + 12) = v63;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 1) != 0 )
    {
      v21 = *(_DWORD *)v16 & 8;
      if ( v21 )
      {
        v23 = 23;
        v51 = 1;
        v22 = 23;
      }
      else
      {
        v51 = 0;
        v22 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v23 = v22;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
      v25 = *((_QWORD *)SpinLock + 4);
      v26 = ProcessId;
      v27 = *(_DWORD *)(v25 + 8);
      v28 = *(_QWORD *)(v25 + 16);
      LOBYTE(v25) = v21 != 0;
      v29 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
              v25,
              1LL,
              v28,
              v27,
              SpinLock[59]);
      v30 = *((_QWORD *)SpinLock + 106);
      v31 = v29;
      v67[1] = 0LL;
      v67[0] = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v30);
      v33 = SOCKADDR_SIZE(v22);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 3), v51, **((_QWORD **)SpinLock + 4), SpinLock[58]);
      v34 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE_V1,
        (unsigned int)v67,
        v34,
        v35,
        v33,
        v31,
        0,
        v26,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    TcpLeaveTcbDelivery((unsigned int *)SpinLock, v18);
  }
}
