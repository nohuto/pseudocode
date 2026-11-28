/*
 * XREFs of TcpInsertStandbySynTcb @ 0x1400BA4F0
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1400BA2C4 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1400C1620 (INET_ADDR_EQUAL.c)
 */

__int64 __fastcall TcpInsertStandbySynTcb(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v2; // r14
  PKSPIN_LOCK *v4; // rax
  PKSPIN_LOCK *v5; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PKSPIN_LOCK *v7; // rax
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 56);
  Context.Signature = 0LL;
  *(_BYTE *)(a1 + 136) = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(v1, &LockHandle);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v5 = v4;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[1] + 2, v1, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[1] + 2, &Context) )
  {
    if ( !i )
    {
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)v5[1] + 2,
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16),
        v1,
        &Context);
      *((_DWORD *)v5 + 36) = 2048;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v2, &LockHandle);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v2, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) |= 1u;
      return 0LL;
    }
    if ( *(_WORD *)(a1 + 134) == HIWORD(i[4].Signature) && *(_WORD *)(a1 + 132) == WORD2(i[4].Signature) )
    {
      v9 = *(_QWORD *)(a1 + 72);
      if ( (_LIST_ENTRY *)v9 == i[2].Linkage.Blink
        && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(i[2].Signature + 16)
        && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v9 + 24), a1 + 112, &i[4]) )
      {
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return 3221225994LL;
}
