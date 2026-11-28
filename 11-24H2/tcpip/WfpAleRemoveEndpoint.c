/*
 * XREFs of WfpAleRemoveEndpoint @ 0x140123B94
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 */

void __fastcall WfpAleRemoveEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 384LL * ((unsigned int)*(_QWORD *)(a1 + 536) & (*(_DWORD *)endpointHandleTable - 1));
  v3 = v2 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + endpointHandleTable + 64), &LockHandle);
  v4 = 0;
  if ( *(int *)(v3 + 72) >= 0 )
  {
    v5 = (_DWORD *)(v3 + 128);
    do
    {
      while ( *v5 )
        ;
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *(_DWORD *)(v3 + 72) );
  }
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(v2 + endpointHandleTable + 384),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 512),
    0LL);
  WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v2 + endpointHandleTable + 384));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
