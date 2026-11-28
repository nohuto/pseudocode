/*
 * XREFs of TcpEnumerateConnections_scrap @ 0x140148960
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1400F6000 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E950 (InetInspectQueryQoSFlowHandle.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14011C258 (InetInspectDereferenceQoSFlowHandle.c)
 */

__int64 __fastcall TcpEnumerateConnections_scrap(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v7; // edi
  __int64 result; // rax
  _LIST_ENTRY *v10; // r13
  unsigned __int16 v11; // ax
  char *v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r14
  KIRQL v15; // dl
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  char FlowTrafficClass; // al
  char v20; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  __int64 p_Blink; // r14
  KIRQL v23; // r8
  __int64 v24; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  KIRQL v26; // dl
  _LIST_ENTRY *Flink; // rcx
  __int64 v28; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // r14
  _RTL_DYNAMIC_HASH_TABLE *v30; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-49h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-49h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-49h]
  unsigned __int16 v34; // [rsp+3Ah] [rbp-47h]
  int ThreadObjectCompartmentId; // [rsp+3Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-41h] BYREF
  __int64 v37; // [rsp+58h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+60h] [rbp-21h] BYREF
  __int64 QoSFlowHandle; // [rsp+88h] [rbp+7h]

  v7 = 0;
  v37 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&v37);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v10 = (_LIST_ENTRY *)result;
  if ( result )
  {
    v11 = 0;
    v34 = 0;
    if ( PartitionCount )
    {
      while ( 2 )
      {
        v12 = (char *)PartitionTable;
        v13 = 192LL * v11;
        RtlAcquireWriteLock(*(_QWORD *)((char *)PartitionTable + v13), &LockHandle);
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v12[v13 + 8], &Enumerator);
        while ( 1 )
        {
          v21 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v12[v13 + 8], &Enumerator);
          if ( !v21 )
            break;
          if ( *a6 == a5 )
          {
            v30 = *(_RTL_DYNAMIC_HASH_TABLE **)&v12[v13 + 8];
LABEL_55:
            RtlEndWeakEnumerationHashTable(v30, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v10);
            return 261LL;
          }
          v14 = (__int64)&v21[-2];
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v21[-2].Linkage.Blink) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14);
          NewIrql = v15;
          if ( (*(_DWORD *)(v14 + 120) & 2) != 0
            && (v16 = *(_QWORD *)(v14 + 24), (_LIST_ENTRY *)v16 == v10)
            && **(_DWORD **)(v14 + 1104) == ThreadObjectCompartmentId )
          {
            v17 = *(_QWORD *)(**(_QWORD **)(v14 + 32) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v16 + 24),
              a2 + 56LL * (unsigned int)*a6,
              *(__int128 **)v17,
              *(_DWORD *)(v17 + 8),
              *(_WORD *)(v14 + 116));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v14 + 24) + 24LL),
              56LL * (unsigned int)*a6 + a2 + 28,
              *(__int128 **)(*(_QWORD *)(v14 + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v14 + 32) + 8LL),
              *(_WORD *)(v14 + 118));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = *(_BYTE *)(v14 + 793) & 1;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(v14 + 793) & 4) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*(_DWORD *)(v14 + 808) & 0x400) != 0;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(v14 + 800);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(v14 + 801);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v14 + 848));
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = *(_QWORD *)(v14 + 864);
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = *(_QWORD *)(v14 + 896);
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = (*(_BYTE *)(v14 + 793) & 0x20) == 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = *(_DWORD *)(v14 + 112) + 1;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(v14 + 756) << 8) >> 8;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 16) = (v37 - *(_QWORD *)(v14 + 888)) / 10000;
              QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v14 + 904));
              v18 = QoSFlowHandle;
              if ( QoSFlowHandle )
              {
                FlowTrafficClass = NetioQueryFlowTrafficClass(QoSFlowHandle);
                v18 = QoSFlowHandle;
                v20 = FlowTrafficClass;
              }
              else
              {
                v20 = 0;
              }
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 20) = v20;
              if ( v18 )
                InetInspectDereferenceQoSFlowHandle(v18);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v14, NewIrql);
            TcpDereferenceTcb(v14);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v14, v15);
            TcpDereferenceTcb(v14);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v12[v13], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v12[v13 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v25 = RtlWeaklyEnumerateEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 120LL),
                  &Enumerator);
          if ( !v25 )
            break;
          if ( *a6 == a5 )
          {
            v30 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)&v12[v13 + 8] + 120LL);
            goto LABEL_55;
          }
          p_Blink = (__int64)&v25[-1].Linkage.Blink;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v25[-1].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
          NewIrqla = v23;
          if ( (*(_BYTE *)(p_Blink + 138) & 1) != 0
            && (v24 = *(_QWORD *)(p_Blink + 72), (_LIST_ENTRY *)v24 == v10)
            && **(_DWORD **)(*(_QWORD *)(p_Blink + 88) + 96LL) == ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v24 + 24),
              a2 + 56LL * (unsigned int)*a6,
              **(__int128 ***)(*(_QWORD *)(p_Blink + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL) + 8LL),
              *(_WORD *)(p_Blink + 132));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL),
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)(p_Blink + 112),
              *(_DWORD *)(p_Blink + 128),
              *(_WORD *)(p_Blink + 134));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*(_BYTE *)(p_Blink + 138) & 0x10) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(p_Blink + 138) & 0x20) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *(_BYTE *)(p_Blink + 138) >> 7;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(p_Blink + 171);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(p_Blink + 170);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(p_Blink + 88) + 56LL));
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(p_Blink + 176) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, NewIrqla);
            TcpDereferenceSynTcb(p_Blink);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
            TcpDereferenceSynTcb(p_Blink);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v12[v13], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v29 = RtlWeaklyEnumerateEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 40LL),
                  &Enumerator);
          if ( !v29 )
            break;
          if ( *a6 == a5 )
          {
            RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 40LL), &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v7 = 261;
            goto LABEL_58;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v29[2].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v29[2].Linkage.Blink);
          NewIrqlb = v26;
          if ( BYTE1(v29[3].Linkage.Flink)
            && (Flink = v29[2].Linkage.Flink, Flink == v10)
            && v29[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (__int16)Flink[1].Blink,
              a2 + 56LL * (unsigned int)*a6,
              **(__int128 ***)(v29[3].Signature + 16),
              *(_DWORD *)(*(_QWORD *)(v29[3].Signature + 16) + 8LL),
              HIWORD(v29[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v29[2].Linkage.Flink[1].Blink,
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)&v29[4],
              HIDWORD(v29[4].Signature),
              (__int16)v29[3].Linkage.Blink);
            if ( a3 )
            {
              v28 = 32LL * (unsigned int)*a6;
              *(_OWORD *)(v28 + a3) = 0LL;
              *(_OWORD *)(v28 + a3 + 16) = 0LL;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = 11;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = 6;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 16) = (signed __int64)(v37 - v29[6].Signature) / 10000;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v29[2].Linkage.Blink, NewIrqlb);
            TcpDereferenceTimeWaitTcb(v29);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v29[2].Linkage.Blink, v26);
            TcpDereferenceTimeWaitTcb(v29);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v12[v13], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v12[v13 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v11 = ++v34;
        if ( v34 < (unsigned __int16)PartitionCount )
          continue;
        break;
      }
    }
LABEL_58:
    InetDereferenceAf(v10);
    return v7;
  }
  return result;
}
