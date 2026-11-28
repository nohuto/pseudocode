/*
 * XREFs of TcpInsertTcb @ 0x1400BB868
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008F170 (TcpDereferenceTimeWaitTcb.c)
 *     TcpInitializeTimerTcb @ 0x1400BC1A0 (TcpInitializeTimerTcb.c)
 *     INET_ADDR_EQUAL @ 0x1400C1620 (INET_ADDR_EQUAL.c)
 *     TcpCountSynRcvdInPartition @ 0x1400F6C70 (TcpCountSynRcvdInPartition.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111D64 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x14012BE00 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x140151908 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInsertTcb(ULONG_PTR a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r13
  ULONG_PTR v4; // r12
  __int64 v7; // r15
  PKSPIN_LOCK *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  PKSPIN_LOCK *v11; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // r15
  _WORD *v14; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 *v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // r15
  __int64 v18; // rcx
  _LIST_ENTRY *Blink; // r8
  _QWORD *v20; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  ADDRESS_FAMILY v28; // bx
  bool v29; // zf
  void *v30; // rcx
  __int64 v31; // rcx
  int v32; // r10d
  ADDRESS_FAMILY v33; // bx
  ADDRESS_FAMILY v34; // r12
  char v35; // di
  char *v36; // rax
  __int64 v37; // rsi
  int v38; // ebx
  UCHAR v39; // al
  __int64 v40; // r8
  char v41; // di
  ADDRESS_FAMILY v42; // r12
  char *v43; // rax
  __int64 v44; // rsi
  int v45; // ebx
  UCHAR v46; // al
  __int64 v47; // r8
  __int64 v49; // rdx
  PKSPIN_LOCK *v50; // rbx
  __int64 v51; // rax
  unsigned __int16 v52; // [rsp+28h] [rbp-81h]
  unsigned __int16 *v53; // [rsp+50h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v55; // [rsp+70h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v56; // [rsp+88h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-9h] BYREF
  ULONG_PTR Signature; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v59; // [rsp+C0h] [rbp+17h]

  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 64);
  Context.Signature = 0LL;
  v7 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Signature = v3;
  memset(&v55, 0, sizeof(v55));
  memset(&v56, 0, sizeof(v56));
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  TcpInitializeTimerTcb(v8, a1, v9, (unsigned int)v7);
  if ( (_DWORD)v7 == *((_DWORD *)v8 + 36) )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48), v4, 0LL);
    if ( *(_DWORD *)(a1 + 112) == 3 )
    {
      v10 = *(unsigned __int16 *)(a1 + 128);
      *(_DWORD *)(a1 + 808) |= 8u;
      if ( (v10 & 0x1F) == 1 )
      {
        LOWORD(v10) = v10 | 0x1000;
        *(_WORD *)(a1 + 128) = v10;
      }
      LOWORD(v10) = (unsigned __int16)v10 >> 12;
      LOBYTE(v10) = v10 & 1;
      TcpCountSynRcvdInPartition(v8, v10);
    }
    *((_DWORD *)v8 + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( a2 )
      *a2 = 0;
    v12 = 3 * v7;
LABEL_75:
    ++*(_DWORD *)((v12 << 6) + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 76);
LABEL_76:
    *(_DWORD *)(a1 + 120) |= 2u;
    return 0LL;
  }
  else
  {
    v13 = (unsigned __int16 *)(a1 + 118);
    v14 = (_WORD *)(a1 + 116);
LABEL_10:
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], v4, &Context);
    v16 = v13;
    v53 = v13;
    while ( NextEntryHashTable )
    {
      v17 = NextEntryHashTable - 2;
      if ( *v16 == HIWORD(NextEntryHashTable[2].Signature) && *v14 == WORD2(v17[4].Signature) )
      {
        v18 = *(_QWORD *)(a1 + 24);
        if ( (_LIST_ENTRY *)v18 == v17[1].Linkage.Flink )
        {
          Blink = v17[1].Linkage.Blink;
          v20 = *(_QWORD **)(a1 + 32);
          if ( *(_LIST_ENTRY **)(*v20 + 16LL) == Blink->Flink[1].Flink )
          {
            if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v18 + 24), v20[2], Blink[1].Flink) )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A1 & 2) != 0 )
              {
                v27 = *(_QWORD *)(a1 + 24);
                if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
                  v28 = 23;
                else
                  v28 = *(_WORD *)(v27 + 24);
                v29 = (*(_DWORD *)(a1 + 120) & 8) == 0;
                v52 = *v53;
LABEL_66:
                v41 = !v29;
                v42 = v28;
                v43 = InetFormatSockAddrAtDispatchLevel(
                        *(_WORD *)(v27 + 24),
                        !v29,
                        1,
                        *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                        v52);
                v59 = 0LL;
                Signature = a1;
                v44 = (__int64)v43;
                v45 = SOCKADDR_SIZE(v28);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 24),
                  v41,
                  **(_QWORD **)(a1 + 32),
                  (unsigned __int16)*v14);
                v46 = SOCKADDR_SIZE(v42);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)&Signature,
                  (_DWORD)v17,
                  v46,
                  v47,
                  v45,
                  v44,
                  0,
                  0);
              }
              return 3221225994LL;
            }
          }
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], &Context);
      v16 = (unsigned __int16 *)(a1 + 118);
      v53 = (unsigned __int16 *)(a1 + 118);
      v14 = (_WORD *)(a1 + 116);
    }
    *(_OWORD *)&v55.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, v4, &v55);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, &v55) )
    {
      if ( !i )
      {
        *(_OWORD *)&v56.ChainHead = 0LL;
        for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, v4, &v56);
              ;
              j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, &v56) )
        {
          v17 = j;
          if ( !j )
          {
            if ( a2 )
              *a2 = 0;
            RtlInsertEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)v8[1],
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
              v4,
              &Context);
            if ( *(_DWORD *)(a1 + 112) == 3 )
            {
              v49 = *(unsigned __int16 *)(a1 + 128);
              *(_DWORD *)(a1 + 808) |= 8u;
              if ( (v49 & 0x1F) == 1 )
              {
                LOWORD(v49) = v49 | 0x1000;
                *(_WORD *)(a1 + 128) = v49;
              }
              LOWORD(v49) = (unsigned __int16)v49 >> 12;
              LOBYTE(v49) = v49 & 1;
              TcpCountSynRcvdInPartition(v8, v49);
            }
            *((_DWORD *)v8 + 36) = 2048;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v50 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
            RtlInsertEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)v50[2],
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
              Signature,
              0LL);
            *((_DWORD *)v50 + 36) = 2048;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            LODWORD(v51) = HIDWORD(KeGetPcr()[1].LockArray);
            v12 = 3 * v51;
            goto LABEL_75;
          }
          if ( *v53 == LOWORD(j[3].Linkage.Blink) && *v14 == HIWORD(j[3].Linkage.Flink) )
          {
            v25 = *(_QWORD *)(a1 + 24);
            if ( (_LIST_ENTRY *)v25 == j[2].Linkage.Flink )
            {
              v26 = *(_QWORD **)(a1 + 32);
              if ( *(_QWORD *)(*v26 + 16LL) == *(_QWORD *)(j[3].Signature + 16) )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v25 + 24), v26[2], &j[4]) )
                  break;
              }
            }
          }
        }
        if ( !a2 )
          break;
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v17[2].Signature) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v17[2].Linkage.Blink);
        if ( !BYTE1(v17[3].Linkage.Flink) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v17[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v17);
          v13 = v53;
          v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
          goto LABEL_10;
        }
        if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v17, *(unsigned int *)(a1 + 528), a1 + 136) )
        {
          TcpReplaceTimeWaitTcbWithTcb(v30);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v17[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v17);
          *a2 = 1;
          goto LABEL_76;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v17[2].Linkage.Blink);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A1 & 2) != 0 )
        {
          v31 = *(_QWORD *)(a1 + 24);
          v32 = *(_DWORD *)(a1 + 120) & 8;
          if ( v32 )
            v33 = 23;
          else
            v33 = *(_WORD *)(v31 + 24);
          v34 = v33;
          v35 = v32 != 0;
          v36 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v31 + 24),
                  v32 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                  *v53);
          v59 = 0LL;
          v37 = (__int64)v36;
          Signature = a1;
          v38 = SOCKADDR_SIZE(v33);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 24),
            v35,
            **(_QWORD **)(a1 + 32),
            (unsigned __int16)*v14);
          v39 = SOCKADDR_SIZE(v34);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
            (unsigned int)&Signature,
            (_DWORD)v17,
            v39,
            v40,
            v38,
            v37,
            0,
            0);
        }
        TcpDereferenceTimeWaitTcb(v17);
        return 3221225994LL;
      }
      v17 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)i - 16);
      if ( *v53 == HIWORD(i[4].Signature) && *v14 == WORD2(v17[5].Linkage.Blink) )
      {
        v22 = *(_QWORD *)(a1 + 24);
        if ( (_LIST_ENTRY *)v22 == v17[3].Linkage.Flink )
        {
          v23 = *(_QWORD **)(a1 + 32);
          if ( *(_LIST_ENTRY **)(*v23 + 16LL) == v17[3].Linkage.Blink[1].Flink )
          {
            if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v22 + 24), v23[2], &v17[4].Signature) )
              break;
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A1 & 2) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 24);
      if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
        v28 = 23;
      else
        v28 = *(_WORD *)(v27 + 24);
      v29 = (*(_DWORD *)(a1 + 120) & 8) == 0;
      v52 = *v53;
      goto LABEL_66;
    }
    return 3221225994LL;
  }
}
