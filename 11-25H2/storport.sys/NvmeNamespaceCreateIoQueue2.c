/*
 * XREFs of NvmeNamespaceCreateIoQueue2
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     NvmeNamespaceFreeIoQueueResources
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

_DWORD *__fastcall NvmeNamespaceCreateIoQueue2(void **DeferredContext, char a2)
{
  _QWORD *v2; // r13
  _DWORD *Pool; // rax
  _DWORD *v5; // rbx
  unsigned __int64 v6; // r9
  char v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // r10d
  unsigned int v10; // r14d
  __int64 v11; // r15
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ebp
  PVOID v14; // rax
  __int64 v15; // r14
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  _KTIMER *v21; // rax
  _KDPC *v22; // rax
  unsigned int v24; // [rsp+80h] [rbp+8h]
  unsigned int v26; // [rsp+90h] [rbp+18h]
  unsigned int v27; // [rsp+98h] [rbp+20h]

  v2 = g_CpuInfo;
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           g_RecommendedSharedDataAlignment
         * (unsigned int)(((unsigned int)(g_RecommendedSharedDataAlignment - 1)
                         + 8 * ((unsigned __int64)*((unsigned int *)g_CpuInfo + 2) + 8))
                        / (unsigned int)g_RecommendedSharedDataAlignment),
           0x4D4E6152u,
           DeferredContext[1]);
  v5 = Pool;
  if ( Pool )
  {
    v6 = (unsigned int)g_RecommendedSharedDataAlignment;
    v7 = a2;
    Pool[1] = 4096;
    Pool[2] = 2048;
    Pool[3] = 3686;
    v8 = (unsigned int)(v6 - 1);
    v9 = v6 * ((v8 + 128) / v6);
    v10 = v6 * ((v8 + 256) / v6);
    v26 = v9;
    v11 = 0LL;
    v27 = v10;
    v24 = v6 * ((v8 + 0x8000) / v6);
    while ( (unsigned int)v11 < *((_DWORD *)v2 + 2) )
    {
      v12 = *(unsigned __int16 **)(56LL * (unsigned int)v11 + v2[4] + 48);
      if ( v12 )
      {
        v13 = *v12;
      }
      else
      {
        v13 = 0x80000000;
      }
      v14 = RaidAllocatePoolEx(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v9, 0x4D4E6152u, DeferredContext[1], v13);
      *(_QWORD *)&v5[2 * v11 + 16] = v14;
      if ( !v14 )
      {
        goto LABEL_21;
      }
      *(_QWORD *)(*(_QWORD *)&v5[2 * v11 + 16] + 32LL) = RaidAllocatePoolEx(
                                                           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                           v10,
                                                           0x4D4E6152u,
                                                           DeferredContext[1],
                                                           v13);
      if ( !*(_QWORD *)(*(_QWORD *)&v5[2 * v11 + 16] + 32LL) )
      {
        goto LABEL_21;
      }
      v15 = 0LL;
      v16 = 16LL;
      do
      {
        InitializeSListHead((PSLIST_HEADER)(v15 + *(_QWORD *)(*(_QWORD *)&v5[2 * v11 + 16] + 32LL)));
        v15 += 16LL;
        --v16;
      }
      while ( v16 );
      *(_DWORD *)(*(_QWORD *)&v5[2 * v11 + 16] + 12LL) = 16;
      *(_QWORD *)(*(_QWORD *)&v5[2 * v11 + 16] + 56LL) = RaidAllocatePoolEx(
                                                           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                           v24,
                                                           0x4D4E6152u,
                                                           DeferredContext[1],
                                                           v13);
      v17 = *(_QWORD *)&v5[2 * v11 + 16];
      if ( !*(_QWORD *)(v17 + 56) )
      {
        goto LABEL_21;
      }
      v7 = a2;
      *(_QWORD *)(v17 + 16) = v5;
      *(_QWORD *)(*(_QWORD *)&v5[2 * v11 + 16] + 24LL) = DeferredContext;
      if ( !a2 )
      {
        v18 = *((_QWORD *)DeferredContext[2] + 138);
        if ( v18 )
        {
          v19 = *(_QWORD *)(v18 + 8 * v11);
          if ( v19 )
          {
            *(_QWORD *)(v19 + 8LL * *(unsigned int *)(v19 + 4) + 264) = *(_QWORD *)&v5[2 * v11 + 16];
            v20 = *(_QWORD *)(*((_QWORD *)DeferredContext[2] + 138) + 8 * v11);
            ++*(_DWORD *)(v20 + 4);
          }
        }
      }
      v9 = v26;
      v11 = (unsigned int)(v11 + 1);
      v10 = v27;
    }
    *((_BYTE *)v5 + 20) = 0;
    if ( !v7 )
    {
      return v5;
    }
    *((_BYTE *)v5 + 21) |= 1u;
    v21 = (_KTIMER *)RaidAllocatePool(
                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                       0x40uLL,
                       0x4D4E6152u,
                       DeferredContext[1]);
    *((_QWORD *)v5 + 4) = v21;
    if ( v21 )
    {
      KeInitializeTimer(v21);
      v22 = (_KDPC *)RaidAllocatePool(
                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                       0x40uLL,
                       0x4D4E6152u,
                       DeferredContext[1]);
      *((_QWORD *)v5 + 3) = v22;
      if ( v22 )
      {
        KeInitializeDpc(v22, (PKDEFERRED_ROUTINE)NvmeLowPriorityIoDpcRoutine, DeferredContext);
        KeSetImportanceDpc(*((PRKDPC *)v5 + 3), MediumHighImportance);
        return v5;
      }
    }
LABEL_21:
    NvmeNamespaceFreeIoQueueResources(v5);
    return 0LL;
  }
  return v5;
}
