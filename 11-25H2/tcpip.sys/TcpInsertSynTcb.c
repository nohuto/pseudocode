/*
 * XREFs of TcpInsertSynTcb
 * Callers:
 *     TcpCompleteAcceptSynTcb
 * Callees:
 *     INET_ADDR_EQUAL
 *     TcpCanAssassinateTimeWaitTcb
 *     TcpCountSynRcvdInPartition
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpReplaceTimeWaitTcbWithSynTcb
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  unsigned __int64 v3; // r14
  __int64 v4; // r15
  unsigned __int64 v5; // r12
  char v7; // di
  PKSPIN_LOCK *v9; // rax
  PKSPIN_LOCK *v10; // rsi
  PKSPIN_LOCK *v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _WORD *v13; // r14
  __int64 v14; // rcx
  const void **p_Flink; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  __int64 v17; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v19; // rdi
  __int64 v20; // rcx
  char *v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rcx
  PKSPIN_LOCK *v24; // rax
  __int64 v25; // rax
  _RTL_DYNAMIC_HASH_TABLE *v26; // rcx
  PKSPIN_LOCK *v27; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v29; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v31; // [rsp+68h] [rbp-18h] BYREF
  unsigned int LockArray_high; // [rsp+C0h] [rbp+40h]
  char v33; // [rsp+C8h] [rbp+48h]
  ULONG_PTR Signature; // [rsp+D8h] [rbp+58h]

  v33 = a2;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = a1 + 72;
  v5 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v29, 0, sizeof(v29));
  v7 = a2;
  memset(&Context, 0, sizeof(Context));
  Signature = v3;
  memset(&v31, 0, sizeof(v31));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  while ( 2 )
  {
    v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
    v10 = v9;
    if ( v7 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) &= ~1u;
      *(_BYTE *)(a1 + 136) = 2;
      v33 = 0;
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
    }
    else if ( LockArray_high == *((_DWORD *)v9 + 36) )
    {
      v26 = (_RTL_DYNAMIC_HASH_TABLE *)(v9[1] + 15);
      *a3 = 0;
      RtlInsertEntryHashTable(v26, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v5, 0LL);
      TcpCountSynRcvdInPartition((__int64)v10, 0);
      *((_DWORD *)v10 + 36) = 2048;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v27 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v27[2] + 3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v3, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) |= 1u;
      ++*(_DWORD *)(192LL * LockArray_high + *(_QWORD *)(*(_QWORD *)v4 + 128LL) + 76);
      return 0LL;
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], v5, &Context);
    v13 = (_WORD *)(a1 + 134);
    while ( NextEntryHashTable )
    {
      v13 = (_WORD *)(a1 + 134);
      if ( *(_WORD *)(a1 + 134) == HIWORD(NextEntryHashTable[2].Signature)
        && *(_WORD *)(a1 + 132) == WORD2(NextEntryHashTable[2].Signature) )
      {
        v14 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v14 == NextEntryHashTable[-1].Linkage.Flink )
        {
          p_Flink = (const void **)&NextEntryHashTable[-1].Linkage.Blink->Flink;
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *((_QWORD *)*p_Flink + 2) )
          {
            if ( INET_ADDR_EQUAL(*(_WORD *)(v14 + 24), (const void *)(a1 + 112), p_Flink[2]) )
            {
LABEL_33:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              return 3221225994LL;
            }
          }
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], &Context);
    }
    *(_OWORD *)&v29.ChainHead = 0LL;
    v16 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, v5, &v29);
    while ( v16 )
    {
      if ( *v13 == HIWORD(v16[4].Signature) && *(_WORD *)(a1 + 132) == WORD2(v16[4].Signature) )
      {
        v17 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v17 == v16[2].Linkage.Blink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(v16[2].Signature + 16)
          && INET_ADDR_EQUAL(*(_WORD *)(v17 + 24), (const void *)(a1 + 112), &v16[4]) )
        {
          goto LABEL_33;
        }
      }
      v16 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, &v29);
      v13 = (_WORD *)(a1 + 134);
    }
    *(_OWORD *)&v31.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, v5, &v31);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, &v31) )
    {
      v19 = (__int64)i;
      if ( !i )
      {
        v23 = (_RTL_DYNAMIC_HASH_TABLE *)(v10[1] + 15);
        *a3 = 0;
        RtlInsertEntryHashTable(v23, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v5, &v29);
        TcpCountSynRcvdInPartition((__int64)v10, 0);
        *((_DWORD *)v10 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v24 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v24[2] + 3,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          Signature,
          0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v25) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v25 + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 76);
        goto LABEL_39;
      }
      if ( *v13 == LOWORD(i[3].Linkage.Blink) && *(_WORD *)(a1 + 132) == HIWORD(i[3].Linkage.Flink) )
      {
        v4 = a1 + 72;
        v20 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v20 == i[2].Linkage.Flink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(i[3].Signature + 16)
          && INET_ADDR_EQUAL(*(_WORD *)(v20 + 24), (const void *)(a1 + 112), &i[4]) )
        {
          break;
        }
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 56));
    if ( !*(_BYTE *)(v19 + 73) )
    {
      TcpDereferenceTimeWaitTcb(v19);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 56));
      v7 = v33;
      v3 = Signature;
      continue;
    }
    break;
  }
  if ( !TcpCanAssassinateTimeWaitTcb(v19, *(_DWORD *)(a1 + 144), (_DWORD *)(a1 + 140)) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 56));
    TcpDereferenceTimeWaitTcb(v19);
    return 3221225994LL;
  }
  TcpReplaceTimeWaitTcbWithSynTcb(v22, a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 56));
  TcpDereferenceTimeWaitTcb(v19);
  *a3 = 1;
LABEL_39:
  *(_BYTE *)(a1 + 138) |= 1u;
  return 0LL;
}
