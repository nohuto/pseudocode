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
  __int64 v1; // rdx
  int v3; // ebx
  __int64 ***v4; // rsi
  __int64 v5; // rbp
  KIRQL v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rdx
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 **i; // rdx
  __int64 v15; // r8
  __int64 *v16; // rax
  _QWORD *v17; // rbx
  _QWORD v18[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
  v3 = *(_DWORD *)(a1 + 40) & 1;
  MiMergeMemoryBlocks(*(_QWORD **)(a1 + 160), v1 - 16, (__int64 **)(a1 + 112), v3, 0);
  v4 = (__int64 ***)(a1 + 136);
  MiMergeMemoryBlocks(*(_QWORD **)(a1 + 168), qword_140E38EA0 - 16, (__int64 **)(a1 + 136), v3, 1);
  MiUnlinkHotAddFlight((__int64 *)a1);
  v5 = 2LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    v6 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38F48);
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive(&dword_140E38F48);
  }
  v7 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
  v8 = 0LL;
  v9 = (*(_QWORD *)(v7 - 8))-- == 1LL;
  if ( v9 )
  {
    v8 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
  }
  *(_QWORD *)&KeNumberProcessorsGroup0[1] = *(_QWORD *)(a1 + 160) + 16LL;
  v10 = 0LL;
  v18[0] = v8;
  v9 = (*(_QWORD *)(qword_140E38EA0 - 8))-- == 1LL;
  if ( v9 )
  {
    v10 = qword_140E38EA0;
  }
  qword_140E38EA0 = *(_QWORD *)(a1 + 168) + 16LL;
  v11 = *(_DWORD *)(a1 + 40);
  v18[1] = v10;
  v12 = *(_QWORD *)(a1 + 24) - 1LL;
  if ( (v11 & 1) != 0 )
  {
    if ( v12 > BugCheckParameter3 )
    {
      BugCheckParameter3 = *(_QWORD *)(a1 + 24) - 1LL;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x80008) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 32);
LABEL_17:
      MiUpdatePhysicalPages((__int64)&MiSystemPartition, v13, 0);
    }
  }
  else
  {
    if ( v12 == BugCheckParameter3 )
    {
      BugCheckParameter3 = *(_QWORD *)(a1 + 16) - 1LL;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x80000) == 0 )
    {
      v13 = -*(_QWORD *)(a1 + 32);
      goto LABEL_17;
    }
  }
  MiInitializeNonPagedPoolThresholds(1);
  MiReleaseSpinLockExclusive(&dword_140E38F48, v6);
  if ( (*(_DWORD *)(a1 + 40) & 0x80000) != 0 )
  {
    for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
    {
      v15 = *((unsigned __int8 *)i + 36) + 2LL * *((unsigned int *)i + 8);
      v16 = i[3];
      if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
      {
        qword_140E37A80[v15] += v16;
      }
      else
      {
        qword_140E37A80[v15] -= v16;
      }
    }
  }
  v17 = v18;
  do
  {
    if ( *v17 )
    {
      ExFreePoolWithTag((PVOID)(*v17 - 16LL), 0);
    }
    ++v17;
    --v5;
  }
  while ( v5 );
  *(_OWORD *)(a1 + 160) = 0LL;
  MiComputeNodeMemory(&MiSystemPartition, 1);
  if ( (*(_DWORD *)(a1 + 40) & 0x80000) == 0 )
  {
    MiUpdateSharedUserDataNumberOfPages();
  }
}
