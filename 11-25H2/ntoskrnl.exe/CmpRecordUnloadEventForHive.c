/*
 * XREFs of CmpRecordUnloadEventForHive
 * Callers:
 *     CmpFreezeHive
 *     CmpLinkHiveToMaster
 *     CmpResolveHiveLoadConflict
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PsReferenceSiloContext
 */

__int64 __fastcall CmpRecordUnloadEventForHive(__int64 a1, void *a2)
{
  PVOID Pool2; // rsi
  unsigned int v6; // eax
  const void **v7; // rdi
  __int64 v8; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)(*(_DWORD *)(a1 + 2920) + 1), 'vEmC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v6 = *(_DWORD *)(a1 + 2920);
  v7 = (const void **)(a1 + 2928);
  if ( v6 )
  {
    memmove(Pool2, *v7, 8LL * v6);
    ExFreePoolWithTag((PVOID)*v7, 0);
  }
  v8 = *(unsigned int *)(a1 + 2920);
  *v7 = Pool2;
  *((_QWORD *)Pool2 + v8) = a2;
  ++*(_DWORD *)(a1 + 2920);
  PsReferenceSiloContext(a2);
  return 0LL;
}
