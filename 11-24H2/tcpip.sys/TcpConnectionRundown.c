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
  __int64 v6; // rbx
  __int64 v7; // r8
  __int16 v8; // cx
  unsigned int ProcessId; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  UCHAR v12; // al
  int v13; // ebx
  int v14; // esi
  ULONGLONG ProcessStartKey; // rax
  __int64 v16; // rdx
  __int64 v17; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  __int64 p_Blink; // rbx
  char v20; // al
  _KPROCESS *v21; // rcx
  __int64 v22; // rcx
  UCHAR v23; // al
  __int64 v24; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  char v26; // al
  __int64 v27; // rcx
  UCHAR v28; // al
  __int64 v29; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rax
  __int64 v31; // rbx
  _QWORD *v32; // r9
  int v33; // edx
  size_t v34; // r8
  UCHAR v35; // al
  __int64 v36; // rdx
  USHORT port[4]; // [rsp+28h] [rbp-E0h]
  USHORT porta[4]; // [rsp+28h] [rbp-E0h]
  USHORT portb[4]; // [rsp+28h] [rbp-E0h]
  PEPROCESS Process; // [rsp+38h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+38h] [rbp-D0h]
  PEPROCESS Processb; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+48h] [rbp-C0h]
  __int64 v44; // [rsp+50h] [rbp-B8h]
  __int64 v45; // [rsp+60h] [rbp-A8h]
  __int64 v46; // [rsp+68h] [rbp-A0h]
  KIRQL v47; // [rsp+88h] [rbp-80h]
  unsigned __int16 v48; // [rsp+8Ah] [rbp-7Eh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  sockaddr a; // [rsp+D8h] [rbp-30h] BYREF
  sockaddr v53; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v54; // [rsp+F8h] [rbp-10h]
  __int64 v55; // [rsp+108h] [rbp+0h]
  TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int128 v57; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int128 v58; // [rsp+130h] [rbp+28h] BYREF
  GUID v59; // [rsp+140h] [rbp+38h] BYREF
  LARGE_INTEGER v60[12]; // [rsp+158h] [rbp+50h] BYREF

  a = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v60, 0, sizeof(v60));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v47 = v0;
    v1 = 0;
    v48 = 0;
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
          v18 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
          if ( !v18 )
          {
            break;
          }
          v5 = (__int64)&v18[-2];
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v18[-2].Linkage.Blink) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          if ( (*(_DWORD *)(v5 + 120) & 2) != 0 )
          {
            v7 = *(_QWORD *)(**(_QWORD **)(v5 + 32) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
              &a,
              *(const void **)v7,
              *(SCOPE_ID *)(v7 + 8),
              *(_WORD *)(v5 + 116));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL),
              (PSOCKADDR)&v53.sa_data[10],
              *(const void **)(*(_QWORD *)(v5 + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(v5 + 32) + 8LL),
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
                  v57 = 0LL;
                  if ( (unk_1402339C1 & 4) != 0 )
                  {
                    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 848));
                    v10 = *(_QWORD *)(v5 + 24);
                    v11 = ProcessId;
                    v57 = (unsigned __int64)v5;
                    v12 = SOCKADDR_SIZE(*(_WORD *)(v10 + 24));
                    v13 = *(unsigned __int8 *)(v5 + 792) >> 7;
                    v14 = v12;
                    ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(v5 + 848));
                    LODWORD(v46) = v13;
                    LODWORD(v45) = 1;
                    LODWORD(v44) = v11;
                    LODWORD(v43) = *(_DWORD *)(v5 + 112);
                    LODWORD(Process) = v14;
                    *(_DWORD *)port = v14;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v16,
                      (const GUID *)&v57,
                      v5,
                      *(_QWORD *)port,
                      &a,
                      Process,
                      &v53.sa_data[10],
                      v43,
                      v44,
                      ProcessStartKey,
                      v45,
                      v46);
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
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
            TcpDereferenceTcb(v5);
            v6 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
            while ( *(_DWORD *)(v6 + 8) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v25 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          if ( !v25 )
          {
            break;
          }
          p_Blink = (__int64)&v25[-1].Linkage.Blink;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v25[-1].Signature) <= 1 )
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
              (PSOCKADDR)&v53.sa_data[10],
              (const void *)(p_Blink + 112),
              *(SCOPE_ID *)(p_Blink + 128),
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
                  v58 = 0LL;
                  if ( (unk_1402339C1 & 4) != 0 )
                  {
                    v21 = *(_KPROCESS **)(*(_QWORD *)(p_Blink + 88) + 56LL);
                    if ( v21 )
                    {
                      PsGetProcessStartKey(v21);
                    }
                    v22 = *(_QWORD *)(p_Blink + 72);
                    v58 = (unsigned __int64)p_Blink;
                    v23 = SOCKADDR_SIZE(*(_WORD *)(v22 + 24));
                    LODWORD(v46) = 0;
                    LODWORD(v45) = 0;
                    LODWORD(v44) = 0;
                    LODWORD(v43) = 3;
                    LODWORD(Processa) = v23;
                    *(_DWORD *)porta = v23;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v23,
                      (const GUID *)&v58,
                      p_Blink,
                      *(_QWORD *)porta,
                      &a,
                      Processa,
                      &v53.sa_data[10],
                      v43,
                      v44,
                      v24,
                      v45,
                      v46);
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
          v31 = (__int64)v30;
          if ( !v30 )
          {
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v30[2].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 56));
          if ( *(_BYTE *)(v31 + 73) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v31 + 48) + 24LL),
              &a,
              **(const void ***)(*(_QWORD *)(v31 + 88) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(v31 + 88) + 16LL) + 8LL),
              *(_WORD *)(v31 + 78));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v31 + 48) + 24LL),
              (PSOCKADDR)&v53.sa_data[10],
              (const void *)(v31 + 96),
              *(SCOPE_ID *)(v31 + 116),
              *(_WORD *)(v31 + 80));
            if ( dword_140229424 )
            {
              v26 = *(_BYTE *)(v31 + 72) ^ (*(_BYTE *)(v31 + 72) ^ TcpipEvaluateTlFilter(
                                                                     *(_WORD *)(*(_QWORD *)(v31 + 48) + 24LL),
                                                                     ***(_DWORD ***)(*(_QWORD *)(v31 + 88) + 8LL),
                                                                     **(_QWORD **)(*(_QWORD *)(v31 + 88) + 16LL),
                                                                     v31 + 96,
                                                                     v31 + 78,
                                                                     v31 + 80,
                                                                     0LL)) & 1;
              *(_BYTE *)(v31 + 72) = v26;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || (v26 & 1) != 0 )
                {
                  v59 = 0LL;
                  if ( (unk_1402339C1 & 4) != 0 )
                  {
                    v27 = *(_QWORD *)(v31 + 48);
                    v59 = (GUID)(unsigned __int64)v31;
                    v28 = SOCKADDR_SIZE(*(_WORD *)(v27 + 24));
                    LODWORD(v46) = 0;
                    LODWORD(v45) = 0;
                    LODWORD(v44) = 0;
                    LODWORD(v43) = 10;
                    LODWORD(Processb) = v28;
                    *(_DWORD *)portb = v28;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v28,
                      &v59,
                      v31,
                      *(_QWORD *)portb,
                      &a,
                      Processb,
                      &v53.sa_data[10],
                      v43,
                      v44,
                      0LL,
                      v45,
                      v46);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v31 + 56));
            TcpDereferenceTimeWaitTcb(v31);
            v29 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &LockHandle);
            while ( *(_DWORD *)(v29 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v31 + 56));
            TcpDereferenceTimeWaitTcb(v31);
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
          }
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v1 = ++v48;
      }
      while ( v48 < (unsigned __int16)PartitionCount );
      v0 = v47;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( 1 )
    {
      v32 = TcpFailureTraceRingBuffer;
      if ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
      {
        break;
      }
      v33 = *((_DWORD *)TcpFailureTraceRingBuffer + 3);
      v34 = *(unsigned int *)TcpFailureTraceRingBuffer;
      *((_DWORD *)TcpFailureTraceRingBuffer + 3) = v33 + 1;
      memmove(v60, (const void *)(v32[2] + (unsigned int)v34 * ((*((_DWORD *)v32 + 1) - 1) & v33)), v34);
      ExSystemTimeToLocalTime(&v60[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (unk_1402339C8 & 0x20) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v60[3].QuadPart));
        v35 = SOCKADDR_SIZE(v60[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v36,
          v35,
          v60[7].LowPart,
          v35,
          (__int64)v60,
          v36,
          (__int64)&v60[3].QuadPart + 4,
          v60[11].QuadPart,
          v60[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v60[11].QuadPart),
          v60[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
