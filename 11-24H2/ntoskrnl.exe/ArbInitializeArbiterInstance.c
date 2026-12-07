/*
 * XREFs of ArbInitializeArbiterInstance
 * Callers:
 *     IopBusNumberInitialize
 *     IopDmaInitialize
 *     IopIrqInitialize
 *     IopMemInitialize
 *     IopPortInitialize
 * Callees:
 *     ArbBuildAssignmentOrdering
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 */

__int64 __fastcall ArbInitializeArbiterInstance(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  _KEVENT *Pool2; // rax
  int v10; // edi
  PVOID *v11; // rsi
  PVOID v12; // rax
  PVOID v13; // rax
  PVOID v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  _KEVENT *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx

  *(_DWORD *)a1 = 1935831617;
  *(_QWORD *)(a1 + 320) = 0LL;
  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'MbrA');
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( Pool2 )
  {
    KeInitializeEvent(Pool2, SynchronizationEvent, 1u);
    v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'AbrA');
    v11 = (PVOID *)(a1 + 112);
    *(_QWORD *)(a1 + 112) = v12;
    if ( !v12 )
    {
      goto LABEL_4;
    }
    *(_DWORD *)(a1 + 104) = 4096;
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RbrA');
    *(_QWORD *)(a1 + 40) = v13;
    if ( !v13 )
    {
      goto LABEL_4;
    }
    v14 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RbrA');
    *(_QWORD *)(a1 + 48) = v14;
    if ( !v14 )
    {
      goto LABEL_4;
    }
    v15 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(v15 + 8) = v15;
    *(_QWORD *)v15 = v15;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_DWORD *)(v15 + 24) = 0;
    v16 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(v16 + 8) = v16;
    *(_QWORD *)v16 = v16;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_DWORD *)(v16 + 24) = 0;
    *(_BYTE *)(a1 + 296) = 0;
    v17 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'MbrA');
    *(_QWORD *)(a1 + 304) = v17;
    if ( v17 )
    {
      KeInitializeEvent(v17, NotificationEvent, 1u);
      *(_QWORD *)(a1 + 16) = a4;
      *(_QWORD *)(a1 + 24) = L"Root";
      *(_DWORD *)(a1 + 32) = a3;
      if ( !*(_QWORD *)(a1 + 152) )
      {
        *(_QWORD *)(a1 + 152) = ArbTestAllocation;
      }
      if ( !*(_QWORD *)(a1 + 160) )
      {
        *(_QWORD *)(a1 + 160) = ArbRetestAllocation;
      }
      if ( !*(_QWORD *)(a1 + 168) )
      {
        *(_QWORD *)(a1 + 168) = ArbCommitAllocation;
      }
      if ( !*(_QWORD *)(a1 + 176) )
      {
        *(_QWORD *)(a1 + 176) = ArbRollbackAllocation;
      }
      if ( !*(_QWORD *)(a1 + 208) )
      {
        *(_QWORD *)(a1 + 208) = xHalAllocatePmcCounterSet;
      }
      if ( !*(_QWORD *)(a1 + 224) )
      {
        *(_QWORD *)(a1 + 224) = xHalGetInterruptTranslator;
      }
      if ( !*(_QWORD *)(a1 + 232) )
      {
        *(_QWORD *)(a1 + 232) = ArbAllocateEntry;
      }
      if ( !*(_QWORD *)(a1 + 240) )
      {
        *(_QWORD *)(a1 + 240) = ArbGetNextAllocationRange;
      }
      if ( !*(_QWORD *)(a1 + 248) )
      {
        *(_QWORD *)(a1 + 248) = ArbFindSuitableRange;
      }
      if ( !*(_QWORD *)(a1 + 256) )
      {
        *(_QWORD *)(a1 + 256) = ArbAddAllocation;
      }
      if ( !*(_QWORD *)(a1 + 264) )
      {
        *(_QWORD *)(a1 + 264) = ArbBacktrackAllocation;
      }
      if ( !*(_QWORD *)(a1 + 272) )
      {
        *(_QWORD *)(a1 + 272) = ArbOverrideConflict;
      }
      if ( !*(_QWORD *)(a1 + 184) )
      {
        *(_QWORD *)(a1 + 184) = ArbBootAllocation;
      }
      if ( !*(_QWORD *)(a1 + 200) )
      {
        *(_QWORD *)(a1 + 200) = ArbQueryConflict;
      }
      if ( !*(_QWORD *)(a1 + 192) )
      {
        *(_QWORD *)(a1 + 192) = xHalGetInterruptTranslator;
      }
      if ( !*(_QWORD *)(a1 + 216) )
      {
        *(_QWORD *)(a1 + 216) = ArbStartArbiter;
      }
      if ( !*(_QWORD *)(a1 + 280) )
      {
        *(_QWORD *)(a1 + 280) = ArbInitializeRangeList;
      }
      if ( !*(_QWORD *)(a1 + 288) )
      {
        *(_QWORD *)(a1 + 288) = ArbDeleteOwnerRanges;
      }
      v10 = ArbBuildAssignmentOrdering(a1, v18, v19, a6);
      if ( v10 >= 0 )
      {
        return 0LL;
      }
    }
    else
    {
LABEL_4:
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1073741670;
    v11 = (PVOID *)(a1 + 112);
  }
  v20 = *(void **)(a1 + 8);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  v21 = *(void **)(a1 + 304);
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  v22 = *(void **)(a1 + 40);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0);
  }
  v23 = *(void **)(a1 + 48);
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
  if ( *v11 )
  {
    ExFreePoolWithTag(*v11, 0);
  }
  return (unsigned int)v10;
}
