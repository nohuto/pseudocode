/*
 * XREFs of MiPerformMemoryChange
 * Callers:
 *     MiCompleteMemoryAddition
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     MiComputeNodeMemory
 *     MiInitializeNonPagedPoolThresholds
 *     MiMergeMemoryBlocks
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkHotAddFlight
 *     MiUpdatePhysicalPages
 *     MiUpdateSharedUserDataNumberOfPages
 */

void __fastcall MiPerformMemoryChange(__int64 a1)
{
  int v2; // ebx
  __int64 ***v3; // rsi
  __int64 v4; // rbp
  KIRQL v5; // bl
  void *v6; // rdx
  bool v7; // zf
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 **i; // rdx
  __int64 v13; // r8
  __int64 *v14; // rax
  _QWORD *v15; // rbx
  _QWORD v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 40) & 1;
  MiMergeMemoryBlocks(*(_QWORD **)(a1 + 160), (__int64)MmPhysicalMemoryBlock - 16, (__int64 **)(a1 + 112), v2, 0);
  v3 = (__int64 ***)(a1 + 136);
  MiMergeMemoryBlocks(*(_QWORD **)(a1 + 168), qword_140E38DA0 - 16, (__int64 **)(a1 + 136), v2, 1);
  MiUnlinkHotAddFlight((__int64 *)a1);
  v4 = 2LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38E48);
  }
  else
  {
    v5 = ExAcquireSpinLockExclusive(&dword_140E38E48);
  }
  v6 = 0LL;
  v7 = (*((_QWORD *)MmPhysicalMemoryBlock - 1))-- == 1LL;
  if ( v7 )
  {
    v6 = MmPhysicalMemoryBlock;
  }
  MmPhysicalMemoryBlock = (void *)(*(_QWORD *)(a1 + 160) + 16LL);
  v8 = 0LL;
  v16[0] = v6;
  v7 = (*(_QWORD *)(qword_140E38DA0 - 8))-- == 1LL;
  if ( v7 )
  {
    v8 = qword_140E38DA0;
  }
  qword_140E38DA0 = *(_QWORD *)(a1 + 168) + 16LL;
  v9 = *(_DWORD *)(a1 + 40);
  v16[1] = v8;
  v10 = *(_QWORD *)(a1 + 24) - 1LL;
  if ( (v9 & 1) != 0 )
  {
    if ( v10 > BugCheckParameter3 )
    {
      BugCheckParameter3 = *(_QWORD *)(a1 + 24) - 1LL;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x80008) == 0 )
    {
      v11 = *(_QWORD *)(a1 + 32);
LABEL_17:
      MiUpdatePhysicalPages((__int64)&MiSystemPartition, v11, 0);
    }
  }
  else
  {
    if ( v10 == BugCheckParameter3 )
    {
      BugCheckParameter3 = *(_QWORD *)(a1 + 16) - 1LL;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x80000) == 0 )
    {
      v11 = -*(_QWORD *)(a1 + 32);
      goto LABEL_17;
    }
  }
  MiInitializeNonPagedPoolThresholds(1);
  MiReleaseSpinLockExclusive(&dword_140E38E48, v5);
  if ( (*(_DWORD *)(a1 + 40) & 0x80000) != 0 )
  {
    for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    {
      v13 = *((unsigned __int8 *)i + 36) + 2LL * *((unsigned int *)i + 8);
      v14 = i[3];
      if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
      {
        qword_140E37980[v13] += v14;
      }
      else
      {
        qword_140E37980[v13] -= v14;
      }
    }
  }
  v15 = v16;
  do
  {
    if ( *v15 )
    {
      ExFreePoolWithTag((PVOID)(*v15 - 16LL), 0);
    }
    ++v15;
    --v4;
  }
  while ( v4 );
  *(_OWORD *)(a1 + 160) = 0LL;
  MiComputeNodeMemory(&MiSystemPartition, 1);
  if ( (*(_DWORD *)(a1 + 40) & 0x80000) == 0 )
  {
    MiUpdateSharedUserDataNumberOfPages();
  }
}
