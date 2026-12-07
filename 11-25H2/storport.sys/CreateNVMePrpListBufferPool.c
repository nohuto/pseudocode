/*
 * XREFs of CreateNVMePrpListBufferPool
 * Callers:
 *     NvmeControllerIoQueuesInitialize
 * Callees:
 *     memset_0
 *     NvmeAllocateContiguousMemoryWithPreferredNode
 *     NvmeFreeContiguousMemory
 *     RaidAllocatePool
 */

__int64 __fastcall CreateNVMePrpListBufferPool(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // ebp
  __int64 v4; // r9
  char *v5; // r15
  PVOID Pool; // rax
  void *v7; // r9
  __int64 v8; // rdi
  NODE_REQUIREMENT NodeNumber; // ebp
  unsigned int k; // r14d
  PHYSICAL_ADDRESS *v11; // r13
  void *v12; // rax
  PHYSICAL_ADDRESS v13; // r12
  __int64 v14; // rcx
  unsigned int i; // r14d
  char *j; // rbp
  __int64 Next; // rdx
  PSLIST_ENTRY v18; // rax
  _QWORD *p_Next; // rdi
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-98h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+C0h] [rbp+8h] BYREF
  ULONG Length; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+18h]
  PHYSICAL_ADDRESS v25; // [rsp+D8h] [rbp+20h] BYREF

  v1 = 0;
  v25.QuadPart = 0LL;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 128);
  v5 = 0LL;
  v24 = 0LL;
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           (unsigned int)(g_RecommendedSharedDataAlignment - 1)
         + 8LL * (unsigned int)g_MaximumProcessorCount
         - ((unsigned int)(g_RecommendedSharedDataAlignment - 1)
          + 8 * (unsigned __int64)(unsigned int)g_MaximumProcessorCount)
         % (unsigned int)g_RecommendedSharedDataAlignment,
           0x4D4E6152u,
           *(void **)(v4 + 8));
  *(_QWORD *)(a1 + 880) = Pool;
  if ( !Pool
    || (v7 = *(void **)(*(_QWORD *)(a1 + 128) + 8LL),
        v3 = g_RecommendedSharedDataAlignment
           * (((unsigned __int64)(unsigned int)(g_RecommendedSharedDataAlignment - 1) + 32)
            / (unsigned int)g_RecommendedSharedDataAlignment),
        v24 = v3,
        (v5 = (char *)RaidAllocatePool(
                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                        g_MaximumProcessorCount * v3,
                        0x4D4E6152u,
                        v7)) == 0LL) )
  {
LABEL_15:
    v1 = -1073741670;
    if ( *(_QWORD *)(a1 + 880) )
    {
      if ( v5 )
      {
        for ( i = 0; i < g_MaximumProcessorCount; ++i )
        {
          for ( j = &v5[i * v3]; ; --*((_DWORD *)j + 4) )
          {
            v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)j);
            p_Next = &v18->Next;
            if ( !v18 )
            {
              break;
            }
            Next = (__int64)v18[1].Next;
            if ( Next )
            {
              NvmeFreeContiguousMemory(*(_QWORD *)(a1 + 128), Next, 4096LL, *((_QWORD *)&v18[1].Next + 1));
              p_Next[2] = 0LL;
            }
            ExFreePoolWithTag(p_Next, 'MNaR');
          }
          v3 = v24;
        }
        ExFreePoolWithTag(v5, 'MNaR');
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 880), 'MNaR');
      *(_QWORD *)(a1 + 880) = 0LL;
    }
    return v1;
  }
  v8 = 0LL;
LABEL_4:
  if ( (unsigned int)v8 < g_MaximumProcessorCount )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 880) + 8 * v8) = &v5[v3 * (unsigned int)v8];
    InitializeSListHead(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 880) + 8 * v8));
    ProcNumber = 0;
    NodeNumber = 0x80000000;
    memset_0(&Information, 0, sizeof(Information));
    Length = 80;
    if ( KeGetProcessorNumberFromIndex(v8, &ProcNumber) >= 0
      && KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) >= 0 )
    {
      NodeNumber = Information.NumaNode.NodeNumber;
    }
    for ( k = 0; ; ++k )
    {
      if ( k >= 0x20 )
      {
        v3 = v24;
        v8 = (unsigned int)(v8 + 1);
        goto LABEL_4;
      }
      v11 = (PHYSICAL_ADDRESS *)RaidAllocatePool(
                                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                  (unsigned int)(g_RecommendedSharedDataAlignment - 1)
                                + 64LL
                                - ((unsigned __int64)(unsigned int)(g_RecommendedSharedDataAlignment - 1) + 64)
                                % (unsigned int)g_RecommendedSharedDataAlignment,
                                  0x4D4E6152u,
                                  *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
      if ( !v11 )
      {
        break;
      }
      v12 = NvmeAllocateContiguousMemoryWithPreferredNode(0x1000uLL, *(PHYSICAL_ADDRESS **)(a1 + 128), NodeNumber, &v25);
      v13.QuadPart = (__int64)v12;
      if ( !v12 )
      {
        break;
      }
      memset_0(v12, 0, 0x1000uLL);
      v11[3] = v25;
      v11[2] = v13;
      WORD2(v11[4].QuadPart) = 512;
      ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 880) + 8 * v8), (PSLIST_ENTRY)v11);
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 880) + 8 * v8);
      ++*(_DWORD *)(v14 + 16);
    }
    v3 = v24;
    goto LABEL_15;
  }
  return v1;
}
