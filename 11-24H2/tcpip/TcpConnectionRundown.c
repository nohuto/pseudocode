/*
 * XREFs of TcpConnectionRundown @ 0x14010CF68
 * Callers:
 *     TcpipEtwCallback @ 0x140141884 (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x140148340 (TcpDoTraceRundown.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7990 (TcpipEvaluateTlFilter.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer @ 0x14010D8F4 (McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer @ 0x140147EDC (McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // bl
  unsigned __int16 v1; // ax
  char *v2; // r12
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r8
  __int16 v8; // cx
  unsigned __int8 ProcessId; // al
  __int64 v10; // rcx
  char v11; // di
  UCHAR v12; // al
  int v13; // ebx
  int v14; // esi
  char ProcessStartKey; // al
  int v16; // edx
  __int64 v17; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  __int64 p_Blink; // rbx
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rcx
  UCHAR v23; // al
  char v24; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  char v26; // al
  _LIST_ENTRY *Flink; // rcx
  UCHAR v28; // al
  __int64 v29; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v31; // rbx
  _QWORD *v32; // r9
  int v33; // edx
  size_t v34; // r8
  UCHAR v35; // al
  int v36; // edx
  KIRQL v37; // [rsp+88h] [rbp-80h]
  unsigned __int16 v38; // [rsp+8Ah] [rbp-7Eh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v42[3]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v43; // [rsp+108h] [rbp+0h]
  _TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  __int128 v45; // [rsp+120h] [rbp+18h] BYREF
  __int128 v46; // [rsp+130h] [rbp+28h] BYREF
  __int128 v47; // [rsp+140h] [rbp+38h] BYREF
  LARGE_INTEGER v48[12]; // [rsp+158h] [rbp+50h] BYREF

  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v48, 0, sizeof(v48));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v37 = v0;
    v1 = 0;
    v38 = 0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (char *)PartitionTable;
        v3 = 192LL * v1;
        v4 = *(_QWORD *)((char *)PartitionTable + v3);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
        while ( *(_DWORD *)(v4 + 8) )
          ;
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        while ( 1 )
        {
          v18 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
          if ( !v18 )
            break;
          v5 = (__int64)&v18[-2];
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v18[-2].Linkage.Blink) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          if ( (*(_DWORD *)(v5 + 120) & 2) != 0 )
          {
            v7 = *(_QWORD *)(**(_QWORD **)(v5 + 32) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
              (__int64)v42,
              *(__int128 **)v7,
              *(_DWORD *)(v7 + 8),
              *(_WORD *)(v5 + 116));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
              (__int64)&v42[1] + 12,
              *(__int128 **)(*(_QWORD *)(v5 + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v5 + 32) + 8LL),
              *(_WORD *)(v5 + 118));
            if ( dword_140229424 )
            {
              v8 = *(_WORD *)(v5 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                       *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
                                                       ***(_DWORD ***)(**(_QWORD **)(v5 + 32) + 8LL),
                                                       **(_QWORD **)(**(_QWORD **)(v5 + 32) + 16LL),
                                                       *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL),
                                                       v5 + 116,
                                                       v5 + 118,
                                                       *(PEPROCESS *)(v5 + 848)) & 1) << 7);
              *(_WORD *)(v5 + 804) = v8;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v8 & 0x80u) != 0 )
                {
                  v45 = 0LL;
                  if ( (byte_1402339C1 & 4) != 0 )
                  {
                    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v5 + 848));
                    v10 = *(_QWORD *)(v5 + 24);
                    v11 = ProcessId;
                    v45 = (unsigned __int64)v5;
                    v12 = SOCKADDR_SIZE(*(_WORD *)(v10 + 24));
                    v13 = *(unsigned __int8 *)(v5 + 792) >> 7;
                    v14 = v12;
                    ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(v5 + 848));
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v16,
                      (unsigned int)&v45,
                      v5,
                      v14,
                      (__int64)v42,
                      v14,
                      (__int64)&v42[1] + 12,
                      *(_DWORD *)(v5 + 112),
                      v11,
                      ProcessStartKey,
                      1,
                      v13);
                  }
                }
              }
            }
            TcpTraceConnectionSummary(v5);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
            TcpDereferenceTcb(v5);
            v17 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
            while ( *(_DWORD *)(v17 + 8) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
            TcpDereferenceTcb(v5);
            v6 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
            while ( *(_DWORD *)(v6 + 8) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v25 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          if ( !v25 )
            break;
          p_Blink = (__int64)&v25[-1].Linkage.Blink;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v25[-1].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_BYTE *)(p_Blink + 138) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL),
              (__int64)v42,
              **(__int128 ***)(*(_QWORD *)(p_Blink + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL) + 8LL),
              *(_WORD *)(p_Blink + 132));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL),
              (__int64)&v42[1] + 12,
              (__int128 *)(p_Blink + 112),
              *(_DWORD *)(p_Blink + 128),
              *(_WORD *)(p_Blink + 134));
            if ( dword_140229424 )
            {
              v20 = *(_BYTE *)(p_Blink + 139) ^ (*(_BYTE *)(p_Blink + 139) ^ (4
                                                                            * TcpipEvaluateTlFilter(
                                                                                *(_WORD *)(*(_QWORD *)(p_Blink + 72)
                                                                                         + 24LL),
                                                                                ***(_DWORD ***)(*(_QWORD *)(p_Blink + 80)
                                                                                              + 8LL),
                                                                                **(_QWORD **)(*(_QWORD *)(p_Blink + 80)
                                                                                            + 16LL),
                                                                                p_Blink + 112,
                                                                                p_Blink + 132,
                                                                                p_Blink + 134,
                                                                                *(PEPROCESS *)(*(_QWORD *)(p_Blink + 88)
                                                                                             + 56LL)))) & 4;
              *(_BYTE *)(p_Blink + 139) = v20;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v20 & 4) != 0 )
                {
                  v46 = 0LL;
                  if ( (byte_1402339C1 & 4) != 0 )
                  {
                    v21 = *(_QWORD *)(*(_QWORD *)(p_Blink + 88) + 56LL);
                    if ( v21 )
                      PsGetProcessStartKey(v21);
                    v22 = *(_QWORD *)(p_Blink + 72);
                    v46 = (unsigned __int64)p_Blink;
                    v23 = SOCKADDR_SIZE(*(_WORD *)(v22 + 24));
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v23,
                      (unsigned int)&v46,
                      p_Blink,
                      v23,
                      (__int64)v42,
                      v23,
                      (__int64)&v42[1] + 12,
                      3,
                      0,
                      v24,
                      0,
                      0);
                  }
                }
              }
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceSynTcb(p_Blink);
          RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v30 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
          v31 = v30;
          if ( !v30 )
            break;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v30[2].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v31[2].Linkage.Blink);
          if ( BYTE1(v31[3].Linkage.Flink) )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v31[2].Linkage.Flink[1].Blink,
              (__int64)v42,
              **(__int128 ***)(v31[3].Signature + 16),
              *(_DWORD *)(*(_QWORD *)(v31[3].Signature + 16) + 8LL),
              HIWORD(v31[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v31[2].Linkage.Flink[1].Blink,
              (__int64)&v42[1] + 12,
              (__int128 *)&v31[4],
              HIDWORD(v31[4].Signature),
              (__int16)v31[3].Linkage.Blink);
            if ( dword_140229424 )
            {
              v26 = LOBYTE(v31[3].Linkage.Flink) ^ (LOBYTE(v31[3].Linkage.Flink) ^ TcpipEvaluateTlFilter(
                                                                                     (__int16)v31[2].Linkage.Flink[1].Blink,
                                                                                     ***(_DWORD ***)(v31[3].Signature + 8),
                                                                                     **(_QWORD **)(v31[3].Signature + 16),
                                                                                     (__int64)&v31[4],
                                                                                     (__int64)&v31[3].Linkage.Flink + 6,
                                                                                     (__int64)&v31[3].Linkage.Blink,
                                                                                     0LL)) & 1;
              LOBYTE(v31[3].Linkage.Flink) = v26;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v26 & 1) != 0 )
                {
                  v47 = 0LL;
                  if ( (byte_1402339C1 & 4) != 0 )
                  {
                    Flink = v31[2].Linkage.Flink;
                    v47 = (unsigned __int64)v31;
                    v28 = SOCKADDR_SIZE((ADDRESS_FAMILY)Flink[1].Blink);
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v28,
                      (unsigned int)&v47,
                      (_DWORD)v31,
                      v28,
                      (__int64)v42,
                      v28,
                      (__int64)&v42[1] + 12,
                      10,
                      0,
                      0,
                      0,
                      0);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v31[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb(v31);
            v29 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &LockHandle);
            while ( *(_DWORD *)(v29 + 8) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v31[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb(v31);
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
          }
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v1 = ++v38;
      }
      while ( v38 < (unsigned __int16)PartitionCount );
      v0 = v37;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( 1 )
    {
      v32 = TcpFailureTraceRingBuffer;
      if ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
        break;
      v33 = *((_DWORD *)TcpFailureTraceRingBuffer + 3);
      v34 = *(unsigned int *)TcpFailureTraceRingBuffer;
      *((_DWORD *)TcpFailureTraceRingBuffer + 3) = v33 + 1;
      memmove(v48, (const void *)(v32[2] + (unsigned int)v34 * ((*((_DWORD *)v32 + 1) - 1) & v33)), v34);
      ExSystemTimeToLocalTime(&v48[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (byte_1402339C8 & 0x20) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v48[3].QuadPart));
        v35 = SOCKADDR_SIZE(v48[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v36,
          v35,
          v48[7].LowPart,
          v35,
          (__int64)v48,
          v36,
          (__int64)&v48[3].QuadPart + 4,
          v48[11].QuadPart,
          v48[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v48[11].QuadPart),
          v48[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
