/*
 * XREFs of HalpDmaAllocateMapRegisters
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpAllocateDmaResourcesInternal
 *     HalpAllocateMapRegisters
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeAdapterChannelV2
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaAllocateContiguousPagesFromContiguousPool
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaGetAdapterVersion
 *     HalpDmaGetMasterAdapterVersion
 *     HalpDmaGetTranslationEntries
 *     HalpDmaLinkContiguousTranslations
 *     HalpDmaPrependTranslations
 *     HalpDmaReturnPageToOwner
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmUnmapLockedPages
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpDmaAllocateMapRegisters(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // r15
  __int64 ScatterPagesFromScatterPool; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  ULONG ClearBitsAndSet; // edi
  __int64 v12; // rcx
  ULONG v13; // edi
  __int64 v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 i; // r15
  __int64 TranslationEntries; // rax
  unsigned int v20; // r14d
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rcx
  ULONG v24; // r8d
  __int64 v25; // r10
  __int64 ScatterPagesFromContiguousPoolV2; // rax
  void *v27; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  void *MapRegisterFrame; // rax
  void **v32; // r12
  __int64 v33; // r15
  PHYSICAL_ADDRESS *QuadPart; // rdi
  void **v35; // rbx
  __int64 v36; // r12
  __int64 v37; // r14
  PVOID v38; // rdi
  __int64 v40; // r9
  PMDL v41; // rbx
  void *v42; // rdx
  void *v43; // rcx
  PHYSICAL_ADDRESS v44; // rax
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  PVOID BaseAddress; // [rsp+30h] [rbp-39h] BYREF
  PMDL MemoryDescriptorList; // [rsp+38h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v53; // [rsp+58h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v54; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v55; // [rsp+D0h] [rbp+67h] BYREF
  int v56; // [rsp+E0h] [rbp+77h] BYREF
  PHYSICAL_ADDRESS v57; // [rsp+E8h] [rbp+7Fh] BYREF

  v56 = 0;
  v2 = 0;
  v55 = 0;
  BaseAddress = 0LL;
  v5 = 0LL;
  v57.QuadPart = 0LL;
  MemoryDescriptorList = 0LL;
  memset(&v54, 0, sizeof(v54));
  if ( !*(_BYTE *)(a1 + 345) )
  {
    if ( *(_BYTE *)(a1 + 442) )
    {
      result = HalpDmaAllocateScatterPagesFromScatterPool(a1, a1, a2, 0, 0, &v55);
      v2 = v55;
      v5 = result;
      if ( v55 == a2 )
      {
        return result;
      }
    }
    else
    {
      if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
      {
        v2 = a2;
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &LockHandle);
        ClearBitsAndSet = -1;
        if ( a2 )
        {
          ClearBitsAndSet = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(a1 + 24), a2, 0);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( ClearBitsAndSet == -1 )
        {
          v5 = 0LL;
          v2 = 0;
        }
        else
        {
          v5 = HalpDmaLinkContiguousTranslations(a1, ClearBitsAndSet, a2);
        }
        v55 = v2;
      }
      else
      {
        v29 = HalpDmaAllocateContiguousPagesFromContiguousPoolV3(v10, a1, a2, 1, 0, &v55);
        v2 = v55;
        v5 = v29;
      }
      if ( v5 )
      {
        return v5;
      }
    }
  }
  v7 = *(_QWORD *)(a1 + 160);
  if ( !*(_BYTE *)(a1 + 442) )
  {
    if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
    {
      memset(&v53, 0, sizeof(v53));
      v2 = a2;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 128), &v53);
      v13 = -1;
      if ( a2 )
      {
        v13 = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(v7 + 24), a2, 0);
      }
      KeReleaseInStackQueuedSpinLock(&v53);
      if ( v13 == -1 )
      {
        v5 = 0LL;
        v2 = 0;
        goto LABEL_24;
      }
      v21 = HalpDmaLinkContiguousTranslations(v7, v13, a2);
    }
    else
    {
      v21 = HalpDmaAllocateContiguousPagesFromContiguousPoolV3(v12, v7, a2, 1, 0, &v55);
      v2 = v55;
    }
    v5 = v21;
LABEL_24:
    if ( !v5 )
    {
      goto LABEL_25;
    }
    return v5;
  }
  ScatterPagesFromScatterPool = HalpDmaAllocateScatterPagesFromScatterPool(a1, v7, a2 - v2, 0, 0, (unsigned int *)&v56);
  if ( ScatterPagesFromScatterPool )
  {
    v9 = HalpDmaPrependTranslations(ScatterPagesFromScatterPool, v56, v5);
    v2 += v56;
    v5 = v9;
  }
  if ( v2 == a2 )
  {
    return v5;
  }
  if ( (unsigned int)HalpDmaGetMasterAdapterVersion(*(_QWORD *)(a1 + 160)) == 2 )
  {
    ScatterPagesFromContiguousPoolV2 = HalpDmaAllocateScatterPagesFromContiguousPoolV2(
                                         v23,
                                         v25,
                                         v24,
                                         0,
                                         0,
                                         (ULONG *)&v56);
  }
  else
  {
    ScatterPagesFromContiguousPoolV2 = HalpDmaAllocateScatterPagesFromContiguousPoolV3(
                                         v23,
                                         v25,
                                         v24,
                                         0,
                                         0,
                                         (ULONG *)&v56);
  }
  if ( ScatterPagesFromContiguousPoolV2 )
  {
    v30 = HalpDmaPrependTranslations(ScatterPagesFromContiguousPoolV2, v56, v5);
    v2 += v56;
    v5 = v30;
  }
  if ( v2 == a2 )
  {
    return v5;
  }
LABEL_25:
  if ( !*(_BYTE *)(a1 + 442) )
  {
    v22 = HalpDmaAllocateContiguousMemory(a1, a2, &BaseAddress, &v57, &MemoryDescriptorList);
    v55 = v22;
    if ( v22 )
    {
      v38 = BaseAddress;
      if ( HalpDmaCommitContiguousMapBuffers(*(_QWORD *)(a1 + 160), (__int64)BaseAddress, v57.QuadPart, v22) )
      {
        LOBYTE(v40) = 1;
        result = HalpDmaAllocateContiguousPagesFromContiguousPool(a1, *(_QWORD *)(a1 + 160), a2, v40, 0, &v55);
        if ( result )
        {
          return result;
        }
      }
      else
      {
        v41 = MemoryDescriptorList;
        if ( MemoryDescriptorList )
        {
          if ( v38 )
          {
            MmUnmapLockedPages(v38, MemoryDescriptorList);
          }
          MiFreePagesFromMdl((ULONG_PTR)v41, 0, 0, 0LL);
          ExFreePoolWithTag(v41, 0);
        }
        else
        {
          MmFreeContiguousMemory(v38);
        }
      }
    }
    return 0LL;
  }
  v15 = a2 - v2;
  v17 = HalpMmAllocCtxAlloc(v14, 8LL * v15);
  if ( !v17 )
  {
LABEL_32:
    if ( v2 )
    {
      v37 = v2;
      do
      {
        v49 = *(_QWORD *)(v5 + 8);
        HalpDmaReturnPageToOwner(a1, *(_QWORD *)(a1 + 160), v5);
        v5 = v49;
        --v37;
      }
      while ( v37 );
    }
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
  {
    if ( HalpDmaCvmConfiguration )
    {
      MapRegisterFrame = (void *)HalpDmaAllocateMapRegisterFrame(v16);
      *(_QWORD *)(v17 + 8 * i) = MapRegisterFrame;
      if ( !MapRegisterFrame )
      {
        goto LABEL_30;
      }
      PhysicalAddress = MmGetPhysicalAddress(MapRegisterFrame);
      if ( HalpDmaCvmConfiguration )
      {
        v16 = ~qword_140FC1C48;
        PhysicalAddress.QuadPart &= ~qword_140FC1C48;
      }
    }
    else
    {
      v27 = (void *)HalpMmAllocCtxAlloc(v16, 4096LL);
      *(_QWORD *)(v17 + 8 * i) = v27;
      if ( !v27 )
      {
        goto LABEL_30;
      }
      PhysicalAddress = MmGetPhysicalAddress(v27);
    }
    if ( PhysicalAddress.HighPart )
    {
      goto LABEL_30;
    }
  }
  TranslationEntries = HalpDmaGetTranslationEntries(*(_QWORD *)(a1 + 160), 1, v15);
  if ( !TranslationEntries )
  {
LABEL_30:
    v20 = 0;
    if ( (_DWORD)i )
    {
      v32 = (void **)v17;
      do
      {
        v42 = *v32;
        if ( HalpDmaCvmConfiguration )
        {
          HalpDmaFreeMapRegisterFrame(*v32, (__int64)v42);
        }
        else
        {
          HalpMmAllocCtxFree(v16, (__int64)v42);
        }
        ++v20;
        ++v32;
      }
      while ( v20 < (unsigned int)i );
    }
    HalpMmAllocCtxFree(v16, v17);
    goto LABEL_32;
  }
  v33 = HalpDmaPrependTranslations(TranslationEntries, v15, v5);
  QuadPart = (PHYSICAL_ADDRESS *)v33;
  if ( v15 )
  {
    v35 = (void **)v17;
    v36 = v15;
    do
    {
      v43 = *v35;
      if ( HalpDmaCvmConfiguration )
      {
        v44 = MmGetPhysicalAddress(v43);
      }
      else
      {
        v44.QuadPart = MmGetPhysicalAddress(v43).LowPart;
      }
      *QuadPart = v44;
      v45 = (unsigned __int64)*v35;
      v46 = 1LL;
      v47 = 2LL;
      do
      {
        v45 |= v46++;
        --v47;
      }
      while ( v47 );
      ++v35;
      QuadPart[6].QuadPart = v45 | 0xC;
      QuadPart = (PHYSICAL_ADDRESS *)QuadPart[1].QuadPart;
      --v36;
    }
    while ( v36 );
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &v54);
  *(_DWORD *)(*(_QWORD *)(a1 + 160) + 224LL) += v15;
  KeReleaseInStackQueuedSpinLock(&v54);
  HalpMmAllocCtxFree(v48, v17);
  return v33;
}
