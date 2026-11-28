/*
 * XREFs of TxfTryEnterFlushSyncRegion @ 0x14002D48C
 * Callers:
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027EC90 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfTryEnterFlushSyncRegion(__int64 a1)
{
  char v2; // di

  v2 = 0;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 264LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x40000) == 0 )
  {
    v2 = 1;
    ++*(_WORD *)(a1 + 122);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 264LL));
  return v2;
}
