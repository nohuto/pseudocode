/*
 * XREFs of NtfsInitializeQuotaControlBlock @ 0x14023D300
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 *     NtfsMoveQuotaOwner @ 0x1402483CC (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsGetRemainingQuota @ 0x1402ADD20 (NtfsGetRemainingQuota.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall NtfsInitializeQuotaControlBlock(__int64 a1, int a2)
{
  struct _FAST_MUTEX *v4; // rsi
  _DWORD *v5; // rdi
  _RTL_AVL_TABLE *v6; // r14
  volatile signed __int32 *inserted; // rax
  struct _KEVENT *PoolWithTag; // rbx
  PVOID NodeOrParent; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-38h]
  _DWORD *v12; // [rsp+48h] [rbp-30h]
  struct _KEVENT *v13; // [rsp+50h] [rbp-28h]
  BOOLEAN NewElement; // [rsp+90h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+98h] [rbp+20h] BYREF

  NewElement = 0;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v4 = (struct _FAST_MUTEX *)(a1 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  v5 = *(_DWORD **)(a1 + 4696);
  v12 = v5;
  v5[1] = a2;
  v6 = (_RTL_AVL_TABLE *)(a1 + 4520);
  inserted = (volatile signed __int32 *)RtlLookupElementGenericTableFullAvl(
                                          (PRTL_AVL_TABLE)(a1 + 4520),
                                          v5,
                                          &NodeOrParent,
                                          &SearchResult);
  v11 = inserted;
  if ( !inserted )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x5166744Eu);
    v13 = PoolWithTag;
    PoolWithTag->Header.LockNV = 1;
    PoolWithTag->Header.WaitListHead.Flink = 0LL;
    LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
    inserted = (volatile signed __int32 *)RtlInsertElementGenericTableFullAvl(
                                            v6,
                                            v5,
                                            0x68u,
                                            &NewElement,
                                            NodeOrParent,
                                            SearchResult);
    v11 = inserted;
    *((_QWORD *)inserted + 5) = PoolWithTag;
  }
  _InterlockedIncrement(inserted + 3);
  KeReleaseGuardedMutex(v4);
  return v11;
}
