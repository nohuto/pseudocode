/*
 * XREFs of TcpEnumerateConnections
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     EQoSDeReferenceQoSpContext
 *     IN6ADDR_SETSOCKADDR
 *     INETADDR_SETSOCKADDR
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetGetCompartmentContext
 *     InetInspectQueryQoSFlowHandle
 *     InetReleaseWeakReferencePort
 *     memset
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpDereferenceTcb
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
  __int64 v11; // rdi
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
  __int64 v27; // rdx
  PKSPIN_LOCK v28; // rbx
  __int64 v29; // rdx
  signed __int64 v30; // rax
  bool v31; // cc
  signed __int64 v32; // rax
  int v33; // eax
  PKSPIN_LOCK v34; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v35; // rax
  __int64 p_Blink; // rdi
  KIRQL v37; // si
  __int64 v38; // r10
  USHORT v39; // r9
  __int64 v40; // rcx
  SCOPE_ID v41; // r8d
  const IN6_ADDR *v42; // rdx
  __int64 v43; // rcx
  const IN6_ADDR *v44; // rdx
  USHORT v45; // r9
  __int64 v46; // r10
  __int64 v47; // rbx
  __int64 v48; // rcx
  signed __int64 v49; // rax
  signed __int64 v50; // rax
  PKSPIN_LOCK v51; // rbx
  signed __int64 v52; // rax
  signed __int64 v53; // rax
  PKSPIN_LOCK v54; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v55; // rbx
  KIRQL v56; // si
  _LIST_ENTRY *Flink; // r10
  USHORT Flink_high; // r9
  __int64 v59; // rcx
  SCOPE_ID v60; // r8d
  const IN6_ADDR *v61; // rdx
  __int64 v62; // rcx
  const IN6_ADDR *v63; // rdx
  USHORT Blink; // r9
  __int64 v65; // r10
  __int64 v66; // r8
  signed __int64 v67; // rax
  signed __int64 v68; // rax
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK v70; // rbx
  signed __int64 v71; // rax
  signed __int64 v72; // rax
  __int64 *v73; // rax
  PKSPIN_LOCK v74; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v75; // rcx
  unsigned __int16 v77; // [rsp+30h] [rbp-D0h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-CCh]
  __int64 v80; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v83; // [rsp+68h] [rbp-98h] BYREF
  int v84; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+78h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-80h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-50h]
  GUID ActivityId; // [rsp+C0h] [rbp-40h] BYREF
  GUID v90; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v91; // [rsp+E0h] [rbp-20h] BYREF
  int *v92; // [rsp+F0h] [rbp-10h]
  __int64 v93; // [rsp+F8h] [rbp-8h]
  _EVENT_DATA_DESCRIPTOR v94; // [rsp+100h] [rbp+0h] BYREF
  int *v95; // [rsp+110h] [rbp+10h]
  __int64 v96; // [rsp+118h] [rbp+18h]

  v9 = a3;
  v10 = a2;
  v88 = a3;
  memset(&Enumerator, 0, sizeof(Enumerator));
  CurrentTime.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&CurrentTime);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  v80 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v11 = v80;
  if ( !v80 )
  {
    return 0LL;
  }
  v12 = 0;
  v77 = 0;
  if ( !PartitionCount )
  {
    goto LABEL_119;
  }
  while ( 1 )
  {
    v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v12);
    v14 = (PKSPIN_LOCK)*v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
    while ( *((_DWORD *)v14 + 2) )
    {
      ;
    }
    RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
    v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
    if ( v15 )
    {
      while ( *a8 != a7 )
      {
        v16 = (__int64)&v15[-2];
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v15[-2].Linkage.Blink) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v16);
        if ( (*(_DWORD *)(v16 + 120) & 2) != 0
          && (v18 = *(_QWORD *)(v16 + 24), v18 == v80)
          && **(_DWORD **)(v16 + 1104) == ThreadObjectCompartmentId )
        {
          v19 = *(_QWORD *)(**(_QWORD **)(v16 + 32) + 16LL);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(v18 + 24),
            (PSOCKADDR)(v10 + 56LL * (unsigned int)*a8),
            *(const void **)v19,
            *(SCOPE_ID *)(v19 + 8),
            *(_WORD *)(v16 + 116));
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v16 + 24) + 24LL),
            (PSOCKADDR)(v10 + 56LL * (unsigned int)*a8 + 28),
            *(const void **)(*(_QWORD *)(v16 + 32) + 16LL),
            *(SCOPE_ID *)(*(_QWORD *)(v16 + 32) + 8LL),
            *(_WORD *)(v16 + 118));
          if ( v88 )
          {
            v20 = v88 + (unsigned int)*a8 * (unsigned __int64)a4;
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
            *(_DWORD *)(v21 + 16) = (CurrentTime.QuadPart - *(_QWORD *)(v16 + 888)) / 10000;
            if ( a6 >= 0x18 )
            {
              QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v16 + 904));
              v24 = QoSFlowHandle;
              if ( QoSFlowHandle )
              {
                *(_BYTE *)(v21 + 20) = NetioQueryFlowTrafficClass(QoSFlowHandle);
                v87 = 0LL;
                while ( 1 )
                {
                  v25 = dword_14022FF40;
                  if ( (dword_14022FF40 & 1) != 0 )
                  {
                    break;
                  }
                  if ( v25 == _InterlockedCompareExchange(&dword_14022FF40, dword_14022FF40 + 2, dword_14022FF40) )
                  {
                    v26 = *(_QWORD *)(qword_14022FF38 + 8);
                    v87 = v24;
                    (*(void (__fastcall **)(__int64 *))(v26 + 48))(&v87);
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
          TcpDereferenceTcb(v16, v27);
          ++*a8;
          v28 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v28 + 2) )
          {
            ;
          }
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
          v30 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 8), 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v30 <= 1;
          v32 = v30 - 1;
          if ( v31 )
          {
            if ( v32 )
            {
              __fastfail(0xEu);
            }
            v33 = *(_DWORD *)(v16 + 120);
            if ( ((v33 & 0x4000000) == 0 || (v33 & 1) != 0) && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, v16 + 696);
            }
            else
            {
              *(_QWORD *)(v16 + 696) = 0LL;
              TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v16 + 696), v29);
            }
          }
          v34 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v34 + 2) )
          {
            ;
          }
        }
        v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
        if ( !v15 )
        {
          v9 = v88;
          goto LABEL_38;
        }
      }
      v75 = v13[1];
      goto LABEL_115;
    }
LABEL_38:
    RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
    RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
    v35 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
    if ( v35 )
    {
      while ( *a8 != a7 )
      {
        p_Blink = (__int64)&v35[-1].Linkage.Blink;
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v35[-1].Signature) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
        if ( (*(_BYTE *)(p_Blink + 138) & 1) != 0
          && (v38 = *(_QWORD *)(p_Blink + 72), v38 == v80)
          && **(_DWORD **)(*(_QWORD *)(p_Blink + 88) + 96LL) == ThreadObjectCompartmentId )
        {
          v39 = *(_WORD *)(p_Blink + 132);
          v40 = *(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL);
          v41.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v40 + 8);
          v42 = *(const IN6_ADDR **)v40;
          v43 = a2 + 56LL * (unsigned int)*a8;
          if ( *(_WORD *)(v38 + 24) == 23 )
          {
            IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)v43, v42, v41, v39);
          }
          else
          {
            *(_DWORD *)(v43 + 4) = *(_DWORD *)v42->u.Byte;
            *(_WORD *)v43 = 2;
            *(_WORD *)(v43 + 2) = v39;
            *(_QWORD *)(v43 + 8) = 0LL;
          }
          v44 = (const IN6_ADDR *)(p_Blink + 112);
          v45 = *(_WORD *)(p_Blink + 134);
          v46 = a2 + 56LL * (unsigned int)*a8;
          if ( *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL) == 23 )
          {
            IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)(v46 + 28), v44, *(SCOPE_ID *)(p_Blink + 128), v45);
          }
          else
          {
            *(_DWORD *)(v46 + 32) = *(_DWORD *)v44->u.Byte;
            *(_WORD *)(v46 + 28) = 2;
            *(_WORD *)(v46 + 30) = v45;
            *(_QWORD *)(v46 + 36) = 0LL;
          }
          if ( v9 )
          {
            v47 = v9 + (unsigned int)*a8 * (unsigned __int64)a4;
            *(_BYTE *)v47 = (*(_BYTE *)(p_Blink + 138) & 0x10) != 0;
            *(_BYTE *)(v47 + 1) = (*(_BYTE *)(p_Blink + 138) & 0x20) != 0;
            *(_BYTE *)(v47 + 2) = *(_BYTE *)(p_Blink + 138) >> 7;
            *(_DWORD *)(v47 + 4) = *(unsigned __int8 *)(p_Blink + 171);
            *(_DWORD *)(v47 + 8) = *(unsigned __int8 *)(p_Blink + 170);
            *(_DWORD *)(v47 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(p_Blink + 88) + 56LL));
            *(_QWORD *)(v47 + 24) = 0LL;
            *(_QWORD *)(v47 + 16) = 0LL;
            *(_BYTE *)(v47 + 3) = 0;
          }
          if ( a5 )
          {
            v48 = a5 + (unsigned int)*a8 * (unsigned __int64)a6;
            *(_DWORD *)v48 = 4;
            *(_BYTE *)(v48 + 4) = 0;
            *(_DWORD *)(v48 + 8) = 0;
            *(_DWORD *)(v48 + 12) = (int)(*(_DWORD *)(p_Blink + 176) << 8) >> 8;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v37);
          v49 = _InterlockedExchangeAdd64((volatile signed __int64 *)(p_Blink + 8), 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v49 <= 1;
          v50 = v49 - 1;
          if ( v31 )
          {
            if ( v50 )
            {
              __fastfail(0xEu);
            }
            TcpCleanupSynTcb(p_Blink);
          }
          ++*a8;
          v51 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v51 + 2) )
          {
            ;
          }
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v37);
          v52 = _InterlockedExchangeAdd64((volatile signed __int64 *)(p_Blink + 8), 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v52 <= 1;
          v53 = v52 - 1;
          if ( v31 )
          {
            if ( v53 )
            {
              __fastfail(0xEu);
            }
            TcpCleanupSynTcb(p_Blink);
          }
          v54 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v54 + 2) )
          {
            ;
          }
        }
        v35 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
        if ( !v35 )
        {
          goto LABEL_69;
        }
      }
      v75 = v13[1] + 3;
      goto LABEL_115;
    }
LABEL_69:
    RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
    v55 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
    if ( v55 )
    {
      while ( *a8 != a7 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v55[2].Signature) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v56 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v55[2].Linkage.Blink);
        if ( BYTE1(v55[3].Linkage.Flink)
          && (Flink = v55[2].Linkage.Flink, Flink == (_LIST_ENTRY *)v80)
          && v55[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
        {
          Flink_high = HIWORD(v55[3].Linkage.Flink);
          v59 = *(_QWORD *)(v55[3].Signature + 16);
          v60.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v59 + 8);
          v61 = *(const IN6_ADDR **)v59;
          v62 = a2 + 56LL * (unsigned int)*a8;
          if ( LOWORD(Flink[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)v62, v61, v60, Flink_high);
          }
          else
          {
            *(_DWORD *)(v62 + 4) = *(_DWORD *)v61->u.Byte;
            *(_WORD *)v62 = 2;
            *(_WORD *)(v62 + 2) = Flink_high;
            *(_QWORD *)(v62 + 8) = 0LL;
          }
          v63 = (const IN6_ADDR *)&v55[4];
          Blink = (USHORT)v55[3].Linkage.Blink;
          v65 = a2 + 56LL * (unsigned int)*a8;
          if ( LOWORD(v55[2].Linkage.Flink[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)(v65 + 28), v63, *(SCOPE_ID *)((char *)&v55[4].Signature + 4), Blink);
          }
          else
          {
            *(_DWORD *)(v65 + 32) = *(_DWORD *)v63->u.Byte;
            *(_WORD *)(v65 + 28) = 2;
            *(_WORD *)(v65 + 30) = Blink;
            *(_QWORD *)(v65 + 36) = 0LL;
          }
          if ( v9 )
          {
            memset((void *)(v9 + a4 * (unsigned __int64)(unsigned int)*a8), 0, a4);
          }
          if ( a5 )
          {
            v66 = a5 + (unsigned int)*a8 * (unsigned __int64)a6;
            *(_DWORD *)v66 = 11;
            *(_BYTE *)(v66 + 4) = 0;
            *(_DWORD *)(v66 + 8) = 0;
            *(_DWORD *)(v66 + 12) = 6;
            *(_DWORD *)(v66 + 16) = (signed __int64)(CurrentTime.QuadPart - v55[6].Signature) / 10000;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)&v55[2].Linkage.Blink, v56);
          v67 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v55[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v67 <= 1;
          v68 = v67 - 1;
          if ( v31 )
          {
            if ( v68 )
            {
              __fastfail(0xEu);
            }
            if ( BYTE2(v55[3].Linkage.Flink) )
            {
              CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                                TcpCompartmentSet,
                                                (int)v55[5].Linkage.Blink->Flink);
              InetReleaseWeakReferencePort(*CompartmentContext, HIWORD(v55[3].Linkage.Flink));
            }
            InetDereferenceLocalAddressAf((__int64)v55[2].Linkage.Flink, v55[3].Signature);
            InetDereferenceCompartmentAf((__int64)v55[2].Linkage.Flink, (__int64)v55[5].Linkage.Blink);
            InetDereferenceAf((__int64)v55[2].Linkage.Flink);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              *(_QWORD *)ActivityId.Data4 = 0LL;
              *(_QWORD *)&ActivityId.Data1 = v55;
              v83 = 4;
              if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
              {
                *(_QWORD *)&v91.Size = 16LL;
                v91.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
                v93 = 4LL;
                v92 = &v83;
                EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &ActivityId, 2u, &v91);
              }
              else
              {
                EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &ActivityId, 0, 0LL);
              }
            }
            ExFreePoolWithTag(v55, 'WTcT');
            _InterlockedIncrement64(
              (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
            + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
            + 2);
          }
          ++*a8;
          v70 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v70 + 2) )
          {
            ;
          }
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&v55[2].Linkage.Blink, v56);
          v71 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v55[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v71 <= 1;
          v72 = v71 - 1;
          if ( v31 )
          {
            if ( v72 )
            {
              __fastfail(0xEu);
            }
            if ( BYTE2(v55[3].Linkage.Flink) )
            {
              v73 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, (int)v55[5].Linkage.Blink->Flink);
              InetReleaseWeakReferencePort(*v73, HIWORD(v55[3].Linkage.Flink));
            }
            InetDereferenceLocalAddressAf((__int64)v55[2].Linkage.Flink, v55[3].Signature);
            InetDereferenceCompartmentAf((__int64)v55[2].Linkage.Flink, (__int64)v55[5].Linkage.Blink);
            InetDereferenceAf((__int64)v55[2].Linkage.Flink);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              *(_QWORD *)v90.Data4 = 0LL;
              *(_QWORD *)&v90.Data1 = v55;
              v84 = 4;
              if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
              {
                *(_QWORD *)&v94.Size = 16LL;
                v94.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
                v96 = 4LL;
                v95 = &v84;
                EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &v90, 2u, &v94);
              }
              else
              {
                EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &v90, 0, 0LL);
              }
            }
            ExFreePoolWithTag(v55, 'WTcT');
            _InterlockedIncrement64(
              (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
            + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
            + 2);
          }
          v74 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v74 + 2) )
          {
            ;
          }
        }
        v55 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
        if ( !v55 )
        {
          goto LABEL_112;
        }
      }
      v75 = v13[1] + 1;
LABEL_115:
      RtlEndWeakEnumerationHashTable(v75, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      InetDereferenceAf(v80);
      return 261LL;
    }
LABEL_112:
    RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = ++v77;
    if ( v77 >= (unsigned __int16)PartitionCount )
    {
      break;
    }
    v10 = a2;
  }
  v11 = v80;
LABEL_119:
  InetDereferenceAf(v11);
  return 0LL;
}
