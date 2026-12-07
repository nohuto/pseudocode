/*
 * XREFs of TcpConnectionRundown
 * Callers:
 *     TcpDoTraceRundown
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlAcquireWriteLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpipEvaluateTlFilter
 *     TcpTraceConnectionSummary
 */

void TcpConnectionRundown()
{
  KIRQL v0; // bl
  unsigned __int16 v1; // ax
  char *v2; // r12
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int16 v9; // cx
  unsigned int ProcessId; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  UCHAR v13; // al
  int v14; // ebx
  int v15; // esi
  ULONGLONG ProcessStartKey; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  __int64 p_Blink; // rbx
  char v22; // al
  _KPROCESS *v23; // rcx
  __int64 v24; // rcx
  UCHAR v25; // al
  __int64 v26; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // rax
  char v28; // al
  __int64 v29; // rcx
  UCHAR v30; // al
  __int64 v31; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v32; // rax
  __int64 v33; // rbx
  _QWORD *v34; // r9
  int v35; // edx
  size_t v36; // r8
  UCHAR v37; // al
  __int64 v38; // rdx
  USHORT port[4]; // [rsp+28h] [rbp-E0h]
  USHORT porta[4]; // [rsp+28h] [rbp-E0h]
  USHORT portb[4]; // [rsp+28h] [rbp-E0h]
  PEPROCESS Process; // [rsp+38h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+38h] [rbp-D0h]
  PEPROCESS Processb; // [rsp+38h] [rbp-D0h]
  __int64 v45; // [rsp+48h] [rbp-C0h]
  __int64 v46; // [rsp+50h] [rbp-B8h]
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  KIRQL v49; // [rsp+88h] [rbp-80h]
  unsigned __int16 v50; // [rsp+8Ah] [rbp-7Eh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  sockaddr a; // [rsp+D8h] [rbp-30h] BYREF
  sockaddr v55; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v56; // [rsp+F8h] [rbp-10h]
  __int64 v57; // [rsp+108h] [rbp+0h]
  TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int128 v59; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int128 v60; // [rsp+130h] [rbp+28h] BYREF
  GUID v61; // [rsp+140h] [rbp+38h] BYREF
  LARGE_INTEGER v62[12]; // [rsp+158h] [rbp+50h] BYREF

  a = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v62, 0, sizeof(v62));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v49 = v0;
    v1 = 0;
    v50 = 0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (char *)PartitionTable;
        v3 = 192LL * v1;
        v4 = *(_QWORD *)((char *)PartitionTable + v3);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
        while ( *(_DWORD *)(v4 + 8) )
        {
          ;
        }
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        while ( 1 )
        {
          v20 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
          if ( !v20 )
          {
            break;
          }
          v5 = (__int64)&v20[-2];
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v20[-2].Linkage.Blink) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          if ( (*(_DWORD *)(v5 + 120) & 2) != 0 )
          {
            v8 = *(_QWORD *)(**(_QWORD **)(v5 + 32) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
              &a,
              *(const void **)v8,
              *(SCOPE_ID *)(v8 + 8),
              *(_WORD *)(v5 + 116));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
              (PSOCKADDR)&v55.sa_data[10],
              *(const void **)(*(_QWORD *)(v5 + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(v5 + 32) + 8LL),
              *(_WORD *)(v5 + 118));
            if ( dword_140229424 )
            {
              v9 = *(_WORD *)(v5 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                       *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
                                                       ***(_DWORD ***)(**(_QWORD **)(v5 + 32) + 8LL),
                                                       **(_QWORD **)(**(_QWORD **)(v5 + 32) + 16LL),
                                                       *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL),
                                                       v5 + 116,
                                                       v5 + 118,
                                                       *(PEPROCESS *)(v5 + 848)) & 1) << 7);
              *(_WORD *)(v5 + 804) = v9;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v9 & 0x80u) != 0 )
                {
                  v59 = 0LL;
                  if ( (unk_1402338A1 & 4) != 0 )
                  {
                    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 848));
                    v11 = *(_QWORD *)(v5 + 24);
                    v12 = ProcessId;
                    v59 = (unsigned __int64)v5;
                    v13 = SOCKADDR_SIZE(*(_WORD *)(v11 + 24));
                    v14 = *(unsigned __int8 *)(v5 + 792) >> 7;
                    v15 = v13;
                    ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(v5 + 848));
                    LODWORD(v48) = v14;
                    LODWORD(v47) = 1;
                    LODWORD(v46) = v12;
                    LODWORD(v45) = *(_DWORD *)(v5 + 112);
                    LODWORD(Process) = v15;
                    *(_DWORD *)port = v15;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v17,
                      (const GUID *)&v59,
                      v5,
                      *(_QWORD *)port,
                      &a,
                      Process,
                      &v55.sa_data[10],
                      v45,
                      v46,
                      ProcessStartKey,
                      v47,
                      v48);
                  }
                }
              }
            }
            TcpTraceConnectionSummary(v5);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
            TcpDereferenceTcb(v5, v18);
            v19 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &LockHandle);
            while ( *(_DWORD *)(v19 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
            TcpDereferenceTcb(v5, v6);
            v7 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
            while ( *(_DWORD *)(v7 + 8) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v27 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          if ( !v27 )
          {
            break;
          }
          p_Blink = (__int64)&v27[-1].Linkage.Blink;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v27[-1].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_BYTE *)(p_Blink + 138) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL),
              &a,
              **(const void ***)(*(_QWORD *)(p_Blink + 80) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL) + 8LL),
              *(_WORD *)(p_Blink + 132));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 72) + 24LL),
              (PSOCKADDR)&v55.sa_data[10],
              (const void *)(p_Blink + 112),
              *(SCOPE_ID *)(p_Blink + 128),
              *(_WORD *)(p_Blink + 134));
            if ( dword_140229424 )
            {
              v22 = *(_BYTE *)(p_Blink + 139) ^ (*(_BYTE *)(p_Blink + 139) ^ (4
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
              *(_BYTE *)(p_Blink + 139) = v22;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v22 & 4) != 0 )
                {
                  v60 = 0LL;
                  if ( (unk_1402338A1 & 4) != 0 )
                  {
                    v23 = *(_KPROCESS **)(*(_QWORD *)(p_Blink + 88) + 56LL);
                    if ( v23 )
                    {
                      PsGetProcessStartKey(v23);
                    }
                    v24 = *(_QWORD *)(p_Blink + 72);
                    v60 = (unsigned __int64)p_Blink;
                    v25 = SOCKADDR_SIZE(*(_WORD *)(v24 + 24));
                    LODWORD(v48) = 0;
                    LODWORD(v47) = 0;
                    LODWORD(v46) = 0;
                    LODWORD(v45) = 3;
                    LODWORD(Processa) = v25;
                    *(_DWORD *)porta = v25;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v25,
                      (const GUID *)&v60,
                      p_Blink,
                      *(_QWORD *)porta,
                      &a,
                      Processa,
                      &v55.sa_data[10],
                      v45,
                      v46,
                      v26,
                      v47,
                      v48);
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
          v32 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
          v33 = (__int64)v32;
          if ( !v32 )
          {
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v32[2].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 56));
          if ( *(_BYTE *)(v33 + 73) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v33 + 48) + 24LL),
              &a,
              **(const void ***)(*(_QWORD *)(v33 + 88) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(v33 + 88) + 16LL) + 8LL),
              *(_WORD *)(v33 + 78));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v33 + 48) + 24LL),
              (PSOCKADDR)&v55.sa_data[10],
              (const void *)(v33 + 96),
              *(SCOPE_ID *)(v33 + 116),
              *(_WORD *)(v33 + 80));
            if ( dword_140229424 )
            {
              v28 = *(_BYTE *)(v33 + 72) ^ (*(_BYTE *)(v33 + 72) ^ TcpipEvaluateTlFilter(
                                                                     *(_WORD *)(*(_QWORD *)(v33 + 48) + 24LL),
                                                                     ***(_DWORD ***)(*(_QWORD *)(v33 + 88) + 8LL),
                                                                     **(_QWORD **)(*(_QWORD *)(v33 + 88) + 16LL),
                                                                     v33 + 96,
                                                                     v33 + 78,
                                                                     v33 + 80,
                                                                     0LL)) & 1;
              *(_BYTE *)(v33 + 72) = v28;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v28 & 1) != 0 )
                {
                  v61 = 0LL;
                  if ( (unk_1402338A1 & 4) != 0 )
                  {
                    v29 = *(_QWORD *)(v33 + 48);
                    v61 = (GUID)(unsigned __int64)v33;
                    v30 = SOCKADDR_SIZE(*(_WORD *)(v29 + 24));
                    LODWORD(v48) = 0;
                    LODWORD(v47) = 0;
                    LODWORD(v46) = 0;
                    LODWORD(v45) = 10;
                    LODWORD(Processb) = v30;
                    *(_DWORD *)portb = v30;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v30,
                      &v61,
                      v33,
                      *(_QWORD *)portb,
                      &a,
                      Processb,
                      &v55.sa_data[10],
                      v45,
                      v46,
                      0LL,
                      v47,
                      v48);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v33 + 56));
            TcpDereferenceTimeWaitTcb(v33);
            v31 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v31, &LockHandle);
            while ( *(_DWORD *)(v31 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v33 + 56));
            TcpDereferenceTimeWaitTcb(v33);
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
          }
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v1 = ++v50;
      }
      while ( v50 < (unsigned __int16)PartitionCount );
      v0 = v49;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( 1 )
    {
      v34 = TcpFailureTraceRingBuffer;
      if ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
      {
        break;
      }
      v35 = *((_DWORD *)TcpFailureTraceRingBuffer + 3);
      v36 = *(unsigned int *)TcpFailureTraceRingBuffer;
      *((_DWORD *)TcpFailureTraceRingBuffer + 3) = v35 + 1;
      memmove(v62, (const void *)(v34[2] + (unsigned int)v36 * ((*((_DWORD *)v34 + 1) - 1) & v35)), v36);
      ExSystemTimeToLocalTime(&v62[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (unk_1402338A8 & 0x20) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v62[3].QuadPart));
        v37 = SOCKADDR_SIZE(v62[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v38,
          v37,
          v62[7].LowPart,
          v37,
          (__int64)v62,
          v38,
          (__int64)&v62[3].QuadPart + 4,
          v62[11].QuadPart,
          v62[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v62[11].QuadPart),
          v62[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
