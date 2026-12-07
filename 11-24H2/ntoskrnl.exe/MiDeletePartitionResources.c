/*
 * XREFs of MiDeletePartitionResources
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePoolWithTag
 *     KeFlushQueuedDpcs
 *     KeSetEvent
 *     MiAdjustCachedStacks
 *     MiCheckAndProcessCcAccessLog
 *     MiDeletePagingFiles
 *     MiDeletePartitionSlabState
 *     MiDeletePfnBitMaps
 *     MiDeleteSpecialPurposeMemory
 *     MiDeleteUnmappedSystemCacheViews
 *     MiFreeClonePool
 *     MiFreePartitionPhysicalPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReturnResident
 *     MiUnlinkWorkingSet
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PfDeletePartition
 *     ZwWaitForSingleObject
 */

void __fastcall MiDeletePartitionResources(__int64 a1)
{
  HANDLE *v2; // rbx
  __int64 v3; // rbp
  HANDLE v4; // rsi
  void *v5; // rcx
  ULONG *v6; // rbx
  void *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbx
  void *v10; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  KeSetEvent((PRKEVENT)(a1 + 88), 1, 0);
  if ( *(_BYTE *)(a1 + 18524) )
  {
    MiUnlinkWorkingSet(a1 + 18816);
    MiReturnResident(a1, *(_QWORD *)(a1 + 18928));
  }
  v2 = (HANDLE *)(a1 + 136);
  v3 = 6LL;
  do
  {
    v4 = *v2;
    if ( *v2 )
    {
      ZwWaitForSingleObject(*v2, 0, 0LL);
      ObCloseHandle(v4, 0);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  if ( *(_BYTE *)(a1 + 18524) )
  {
    MiDeleteUnmappedSystemCacheViews(a1);
  }
  MiFreeClonePool((_SLIST_HEADER *)a1);
  MiAdjustCachedStacks(a1, 3);
  MiCheckAndProcessCcAccessLog(a1, 0LL, 1);
  KeFlushQueuedDpcs();
  v5 = *(void **)(a1 + 17464);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 17464) = 0LL;
  }
  PfDeletePartition(*(_QWORD *)(a1 + 184));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 19608), -MiDeletePagingFiles(a1));
  MiDeletePartitionSlabState(a1);
  v6 = **(ULONG ***)(*(_QWORD *)(a1 + 184) + 72LL);
  MiRemoveLowestPriorityStandbyPage(a1, 8u, 0);
  MiFreePartitionPhysicalPages((_QWORD *)a1, v6);
  v7 = *(void **)(a1 + 17600);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(a1 + 17600) = 0LL;
  }
  MiDeleteSpecialPurposeMemory(a1);
  MiDeletePfnBitMaps(a1);
  v8 = 11LL;
  v9 = a1 + 248;
  do
  {
    v10 = *(void **)(v9 + 88);
    if ( v10 )
    {
      ObCloseHandle(v10, 0);
    }
    if ( *(_QWORD *)v9 != a1 + 208 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)v9, 'oPmM');
    }
    v9 += 8LL;
    --v8;
  }
  while ( v8 );
  v11 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 2800);
  if ( v11 )
  {
    ExFreeCacheAwareRundownProtection(v11);
  }
  v12 = *(void **)(a1 + 240);
  if ( v12 )
  {
    ObCloseHandle(v12, 0);
  }
  v13 = *(void **)(a1 + 232);
  if ( v13 )
  {
    ObCloseHandle(v13, 0);
  }
}
