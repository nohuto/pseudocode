/*
 * XREFs of FlushLookUpTableBucket @ 0x140037AEC
 * Callers:
 *     LookUpTableFlushPartial @ 0x140131474 (LookUpTableFlushPartial.c)
 *     LookUpTableFlushComplete @ 0x14027633C (LookUpTableFlushComplete.c)
 * Callees:
 *     FlattenEventEntryTree @ 0x140037BD4 (FlattenEventEntryTree.c)
 *     FlushEventEntryList @ 0x14027DF9C (FlushEventEntryList.c)
 */

__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r15
  KIRQL v5; // si
  const EVENT_DESCRIPTOR *v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // edi

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
    return 0LL;
  v4 = a1 + 272;
  v5 = 0;
  ExAcquirePushLockExclusiveEx(a1 + 272, 0LL);
  if ( !*(_BYTE *)(a1 + 373) )
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280));
  v6 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v7 = FlattenEventEntryTree(v6);
  *(_DWORD *)(a1 + 256) -= v7;
  v8 = v7;
  if ( !*(_BYTE *)(a1 + 373) )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280), v5);
  ExReleasePushLockExclusiveEx(v4, 0LL);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 344) + 32LL), v6);
  return v8;
}
