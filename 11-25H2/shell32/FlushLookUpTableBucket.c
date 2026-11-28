/*
 * XREFs of FlushLookUpTableBucket @ 0x18017D4CC
 * Callers:
 *     LookUpTableFlushComplete @ 0x18003DBEC (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x18017D454 (LookUpTableFlushPartial.c)
 * Callees:
 *     FlattenEventEntryTree @ 0x18017D564 (FlattenEventEntryTree.c)
 *     FlushEventEntryList @ 0x18017D5AC (FlushEventEntryList.c)
 */

__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
    return 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 264);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 264));
  v6 = *(_QWORD *)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v7 = FlattenEventEntryTree(v6);
  *(_DWORD *)(a1 + 256) -= v7;
  v8 = v7;
  ReleaseSRWLockExclusive(v5);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 32LL));
  return v8;
}
