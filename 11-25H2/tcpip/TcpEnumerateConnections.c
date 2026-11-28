/*
 * XREFs of TcpEnumerateConnections @ 0x140137560
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E9F0 (InetInspectQueryQoSFlowHandle.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C260 (IN6ADDR_SETSOCKADDR.c)
 *     InetReleaseWeakReferencePort @ 0x140084FF0 (InetReleaseWeakReferencePort.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     TcpCleanupSynTcb @ 0x1400BB684 (TcpCleanupSynTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpEnumerateConnections(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        _DWORD *a8)
{
  __int64 v9; // r14
  __int64 v10; // rsi
  _LIST_ENTRY *v11; // rdi
  unsigned __int16 v12; // ax
  PRTL_DYNAMIC_HASH_TABLE *v13; // r12
  PKSPIN_LOCK v14; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  __int64 v16; // rdi
  KIRQL v17; // r14
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rbx
  int v22; // eax
  __int64 QoSFlowHandle; // rax
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rcx
  PKSPIN_LOCK v27; // rbx
  signed __int64 v28; // rax
  bool v29; // cc
  signed __int64 v30; // rax
  int v31; // eax
  PKSPIN_LOCK v32; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v33; // rax
  __int64 p_Blink; // rdi
  KIRQL v35; // si
  __int64 v36; // r10
  __int16 v37; // r9
  __int64 v38; // rcx
  int v39; // r8d
  __int128 *v40; // rdx
  __int64 v41; // rcx
  __int128 *v42; // rdx
  __int16 v43; // r9
  __int64 v44; // r10
  __int64 v45; // rbx
  __int64 v46; // rcx
  signed __int64 v47; // rax
  signed __int64 v48; // rax
  PKSPIN_LOCK v49; // rbx
  signed __int64 v50; // rax
  signed __int64 v51; // rax
  PKSPIN_LOCK v52; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v53; // rbx
  KIRQL v54; // si
  _LIST_ENTRY *Flink; // r10
  __int16 Flink_high; // r9
  __int64 v57; // rcx
  int v58; // r8d
  __int128 *v59; // rdx
  __int64 v60; // rcx
  __int128 *v61; // rdx
  __int16 Blink; // r9
  __int64 v63; // r10
  __int64 v64; // r8
  signed __int64 v65; // rax
  signed __int64 v66; // rax
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK v68; // rbx
  signed __int64 v69; // rax
  signed __int64 v70; // rax
  __int64 *v71; // rax
  PKSPIN_LOCK v72; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v73; // rcx
  unsigned __int16 v75; // [rsp+30h] [rbp-D0h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-CCh]
  _LIST_ENTRY *v78; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v81; // [rsp+68h] [rbp-98h] BYREF
  int v82; // [rsp+70h] [rbp-90h] BYREF
  __int64 v83; // [rsp+78h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-80h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-50h]
  GUID ActivityId; // [rsp+C0h] [rbp-40h] BYREF
  GUID v88; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD UserData[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v90[4]; // [rsp+100h] [rbp+0h] BYREF

  v9 = a3;
  v10 = a2;
  v86 = a3;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v83 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&v83);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v78 = (_LIST_ENTRY *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v11 = v78;
  if ( !v78 )
    return 0LL;
  v12 = 0;
  v75 = 0;
  if ( !PartitionCount )
    goto LABEL_119;
  while ( 1 )
  {
    v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v12);
    v14 = (PKSPIN_LOCK)*v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
    while ( *((_DWORD *)v14 + 2) )
      ;
    RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
    v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
    if ( v15 )
    {
      while ( *a8 != a7 )
      {
        v16 = (__int64)&v15[-2];
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v15[-2].Linkage.Blink) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v16);
        if ( (*(_DWORD *)(v16 + 120) & 2) != 0
          && (v18 = *(_QWORD *)(v16 + 24), (_LIST_ENTRY *)v18 == v78)
          && **(_DWORD **)(v16 + 1104) == ThreadObjectCompartmentId )
        {
          v19 = *(_QWORD *)(**(_QWORD **)(v16 + 32) + 16LL);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(v18 + 24),
            v10 + 56LL * (unsigned int)*a8,
            *(__int128 **)v19,
            *(_DWORD *)(v19 + 8),
            *(_WORD *)(v16 + 116));
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v16 + 24) + 24LL),
            v10 + 56LL * (unsigned int)*a8 + 28,
            *(__int128 **)(*(_QWORD *)(v16 + 32) + 16LL),
            *(_DWORD *)(*(_QWORD *)(v16 + 32) + 8LL),
            *(_WORD *)(v16 + 118));
          if ( v86 )
          {
            v20 = v86 + (unsigned int)*a8 * (unsigned __int64)a4;
            *(_BYTE *)v20 = *(_BYTE *)(v16 + 793) & 1;
            *(_BYTE *)(v20 + 1) = (*(_BYTE *)(v16 + 793) & 4) != 0;
            *(_BYTE *)(v20 + 2) = (*(_DWORD *)(v16 + 808) & 0x400) != 0;
            *(_DWORD *)(v20 + 4) = *(unsigned __int8 *)(v16 + 800);
            *(_DWORD *)(v20 + 8) = *(unsigned __int8 *)(v16 + 801);
            *(_DWORD *)(v20 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v16 + 848));
            *(_QWORD *)(v20 + 16) = *(_QWORD *)(v16 + 864);
            *(_QWORD *)(v20 + 24) = *(_QWORD *)(v16 + 896);
            *(_BYTE *)(v20 + 3) = 0;
          }
          if ( a5 )
          {
            v21 = a5 + (unsigned int)*a8 * (unsigned __int64)a6;
            *(_BYTE *)(v21 + 4) = (*(_BYTE *)(v16 + 793) & 0x20) == 0;
            v22 = *(_DWORD *)(v16 + 112) + 1;
            *(_DWORD *)(v21 + 8) = 0;
            *(_DWORD *)v21 = v22;
            *(_DWORD *)(v21 + 12) = (int)(*(_DWORD *)(v16 + 756) << 8) >> 8;
            *(_DWORD *)(v21 + 16) = (v83 - *(_QWORD *)(v16 + 888)) / 10000;
            if ( a6 >= 0x18 )
            {
              QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v16 + 904));
              v24 = QoSFlowHandle;
              if ( QoSFlowHandle )
              {
                *(_BYTE *)(v21 + 20) = NetioQueryFlowTrafficClass(QoSFlowHandle);
                v85 = 0LL;
                while ( 1 )
                {
                  v25 = dword_14022FF40;
                  if ( (dword_14022FF40 & 1) != 0 )
                    break;
                  if ( v25 == _InterlockedCompareExchange(&dword_14022FF40, dword_14022FF40 + 2, dword_14022FF40) )
                  {
                    v26 = *(_QWORD *)(qword_14022FF38 + 8);
                    v85 = v24;
                    (*(void (__fastcall **)(__int64 *))(v26 + 48))(&v85);
                    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
                    break;
                  }
                }
              }
              else
              {
                *(_BYTE *)(v21 + 20) = 0;
              }
              v10 = a2;
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
          TcpDereferenceTcb(v16);
          ++*a8;
          v27 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v27 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
          v28 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 8), 0xFFFFFFFFFFFFFFFFuLL);
          v29 = v28 <= 1;
          v30 = v28 - 1;
          if ( v29 )
          {
            if ( v30 )
              __fastfail(0xEu);
            v31 = *(_DWORD *)(v16 + 120);
            if ( ((v31 & 0x4000000) == 0 || (v31 & 1) != 0) && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v16 + 696);
            }
            else
            {
              *(_QWORD *)(v16 + 696) = 0LL;
              TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v16 + 696));
            }
          }
          v32 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v32 + 2) )
            ;
        }
        v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
        if ( !v15 )
        {
          v9 = v86;
          goto LABEL_38;
        }
      }
      v73 = v13[1];
      goto LABEL_115;
    }
LABEL_38:
    RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
    RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
    v33 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
    if ( v33 )
    {
      while ( *a8 != a7 )
      {
        p_Blink = (__int64)&v33[-1].Linkage.Blink;
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v33[-1].Signature) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
        if ( (*(_BYTE *)(p_Blink + 138) & 1) != 0
          && (v36 = *(_QWORD *)(p_Blink + 72), (_LIST_ENTRY *)v36 == v78)
          && **(_DWORD **)(*(_QWORD *)(p_Blink + 88) + 96LL) == ThreadObjectCompartmentId )
        {
          v37 = *(_WORD *)(p_Blink + 132);
          v38 = *(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL);
          v39 = *(_DWORD *)(v38 + 8);
          v40 = *(__int128 **)v38;
          v41 = a2 + 56LL * (unsigned int)*a8;
          if ( *(_WORD *)(v36 + 24) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v41, v40, v39, v37);
          }
          else
          {
            *(_DWORD *)(v41 + 4) = *(_DWORD *)v40;
            *(_WORD *)v41 = 2;
            *(_WORD *)(v41 + 2) = v37;
            *(_QWORD *)(v41 + 8) = 0LL;
          }
          v42 = (__int128 *)(p_Blink + 112);
          v43 = *(_WORD *)(p_Blink + 134);
          v44 = a2 + 56LL * (unsigned int)*a8;
          if ( *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v44 + 28, v42, *(_DWORD *)(p_Blink + 128), v43);
          }
          else
          {
            *(_DWORD *)(v44 + 32) = *(_DWORD *)v42;
            *(_WORD *)(v44 + 28) = 2;
            *(_WORD *)(v44 + 30) = v43;
            *(_QWORD *)(v44 + 36) = 0LL;
          }
          if ( v9 )
          {
            v45 = v9 + (unsigned int)*a8 * (unsigned __int64)a4;
            *(_BYTE *)v45 = (*(_BYTE *)(p_Blink + 138) & 0x10) != 0;
            *(_BYTE *)(v45 + 1) = (*(_BYTE *)(p_Blink + 138) & 0x20) != 0;
            *(_BYTE *)(v45 + 2) = *(_BYTE *)(p_Blink + 138) >> 7;
            *(_DWORD *)(v45 + 4) = *(unsigned __int8 *)(p_Blink + 171);
            *(_DWORD *)(v45 + 8) = *(unsigned __int8 *)(p_Blink + 170);
            *(_DWORD *)(v45 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(p_Blink + 88) + 56LL));
            *(_QWORD *)(v45 + 24) = 0LL;
            *(_QWORD *)(v45 + 16) = 0LL;
            *(_BYTE *)(v45 + 3) = 0;
          }
          if ( a5 )
          {
            v46 = a5 + (unsigned int)*a8 * (unsigned __int64)a6;
            *(_DWORD *)v46 = 4;
            *(_BYTE *)(v46 + 4) = 0;
            *(_DWORD *)(v46 + 8) = 0;
            *(_DWORD *)(v46 + 12) = (int)(*(_DWORD *)(p_Blink + 176) << 8) >> 8;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v35);
          v47 = _InterlockedExchangeAdd64((volatile signed __int64 *)(p_Blink + 8), 0xFFFFFFFFFFFFFFFFuLL);
          v29 = v47 <= 1;
          v48 = v47 - 1;
          if ( v29 )
          {
            if ( v48 )
              __fastfail(0xEu);
            TcpCleanupSynTcb(p_Blink);
          }
          ++*a8;
          v49 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v49 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v35);
          v50 = _InterlockedExchangeAdd64((volatile signed __int64 *)(p_Blink + 8), 0xFFFFFFFFFFFFFFFFuLL);
          v29 = v50 <= 1;
          v51 = v50 - 1;
          if ( v29 )
          {
            if ( v51 )
              __fastfail(0xEu);
            TcpCleanupSynTcb(p_Blink);
          }
          v52 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v52 + 2) )
            ;
        }
        v33 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
        if ( !v33 )
          goto LABEL_69;
      }
      v73 = v13[1] + 3;
      goto LABEL_115;
    }
LABEL_69:
    RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
    v53 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
    if ( v53 )
    {
      while ( *a8 != a7 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v53[2].Signature) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v53[2].Linkage.Blink);
        if ( BYTE1(v53[3].Linkage.Flink)
          && (Flink = v53[2].Linkage.Flink, Flink == v78)
          && v53[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
        {
          Flink_high = HIWORD(v53[3].Linkage.Flink);
          v57 = *(_QWORD *)(v53[3].Signature + 16);
          v58 = *(_DWORD *)(v57 + 8);
          v59 = *(__int128 **)v57;
          v60 = a2 + 56LL * (unsigned int)*a8;
          if ( LOWORD(Flink[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v60, v59, v58, Flink_high);
          }
          else
          {
            *(_DWORD *)(v60 + 4) = *(_DWORD *)v59;
            *(_WORD *)v60 = 2;
            *(_WORD *)(v60 + 2) = Flink_high;
            *(_QWORD *)(v60 + 8) = 0LL;
          }
          v61 = (__int128 *)&v53[4];
          Blink = (__int16)v53[3].Linkage.Blink;
          v63 = a2 + 56LL * (unsigned int)*a8;
          if ( LOWORD(v53[2].Linkage.Flink[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v63 + 28, v61, HIDWORD(v53[4].Signature), Blink);
          }
          else
          {
            *(_DWORD *)(v63 + 32) = *(_DWORD *)v61;
            *(_WORD *)(v63 + 28) = 2;
            *(_WORD *)(v63 + 30) = Blink;
            *(_QWORD *)(v63 + 36) = 0LL;
          }
          if ( v9 )
            memset((void *)(v9 + a4 * (unsigned __int64)(unsigned int)*a8), 0, a4);
          if ( a5 )
          {
            v64 = a5 + (unsigned int)*a8 * (unsigned __int64)a6;
            *(_DWORD *)v64 = 11;
            *(_BYTE *)(v64 + 4) = 0;
            *(_DWORD *)(v64 + 8) = 0;
            *(_DWORD *)(v64 + 12) = 6;
            *(_DWORD *)(v64 + 16) = (signed __int64)(v83 - v53[6].Signature) / 10000;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)&v53[2].Linkage.Blink, v54);
          v65 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v53[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v29 = v65 <= 1;
          v66 = v65 - 1;
          if ( v29 )
          {
            if ( v66 )
              __fastfail(0xEu);
            if ( BYTE2(v53[3].Linkage.Flink) )
            {
              CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                                TcpCompartmentSet,
                                                (unsigned int)v53[5].Linkage.Blink->Flink);
              InetReleaseWeakReferencePort(*CompartmentContext, HIWORD(v53[3].Linkage.Flink));
            }
            InetDereferenceLocalAddressAf((__int64)v53[2].Linkage.Flink, v53[3].Signature);
            InetDereferenceCompartmentAf((__int64)v53[2].Linkage.Flink, (__int64)v53[5].Linkage.Blink);
            InetDereferenceAf(&v53[2].Linkage.Flink->Flink);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              *(_QWORD *)ActivityId.Data4 = 0LL;
              *(_QWORD *)&ActivityId.Data1 = v53;
              v81 = 4;
              if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
              {
                UserData[1] = 16LL;
                UserData[0] = &Microsoft_Windows_Networking_ProviderId;
                UserData[3] = 4LL;
                UserData[2] = &v81;
                EtwWrite(
                  Microsoft_Windows_Networking_CorrelationHandle,
                  &ActivityStop,
                  &ActivityId,
                  2u,
                  (PEVENT_DATA_DESCRIPTOR)UserData);
              }
              else
              {
                EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &ActivityId, 0, 0LL);
              }
            }
            ExFreePoolWithTag(v53, 0x57546354u);
            _InterlockedIncrement64(
              (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
            + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
            + 2);
          }
          ++*a8;
          v68 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v68 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&v53[2].Linkage.Blink, v54);
          v69 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v53[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v29 = v69 <= 1;
          v70 = v69 - 1;
          if ( v29 )
          {
            if ( v70 )
              __fastfail(0xEu);
            if ( BYTE2(v53[3].Linkage.Flink) )
            {
              v71 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, (unsigned int)v53[5].Linkage.Blink->Flink);
              InetReleaseWeakReferencePort(*v71, HIWORD(v53[3].Linkage.Flink));
            }
            InetDereferenceLocalAddressAf((__int64)v53[2].Linkage.Flink, v53[3].Signature);
            InetDereferenceCompartmentAf((__int64)v53[2].Linkage.Flink, (__int64)v53[5].Linkage.Blink);
            InetDereferenceAf(&v53[2].Linkage.Flink->Flink);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              *(_QWORD *)v88.Data4 = 0LL;
              *(_QWORD *)&v88.Data1 = v53;
              v82 = 4;
              if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
              {
                v90[1] = 16LL;
                v90[0] = &Microsoft_Windows_Networking_ProviderId;
                v90[3] = 4LL;
                v90[2] = &v82;
                EtwWrite(
                  Microsoft_Windows_Networking_CorrelationHandle,
                  &ActivityStop,
                  &v88,
                  2u,
                  (PEVENT_DATA_DESCRIPTOR)v90);
              }
              else
              {
                EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &v88, 0, 0LL);
              }
            }
            ExFreePoolWithTag(v53, 0x57546354u);
            _InterlockedIncrement64(
              (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
            + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
            + 2);
          }
          v72 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v72 + 2) )
            ;
        }
        v53 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
        if ( !v53 )
          goto LABEL_112;
      }
      v73 = v13[1] + 1;
LABEL_115:
      RtlEndWeakEnumerationHashTable(v73, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      InetDereferenceAf(v78);
      return 261LL;
    }
LABEL_112:
    RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = ++v75;
    if ( v75 >= (unsigned __int16)PartitionCount )
      break;
    v10 = a2;
  }
  v11 = v78;
LABEL_119:
  InetDereferenceAf(v11);
  return 0LL;
}
