/*
 * XREFs of NvmeNamespaceCreateIoQueue
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall NvmeNamespaceCreateIoQueue(__int64 a1)
{
  _DWORD *v1; // r14
  unsigned int v3; // edi
  _DWORD *Pool; // rax
  unsigned __int64 v5; // r10
  unsigned int v6; // r12d
  __int64 v7; // r8
  unsigned int v8; // r11d
  unsigned int v9; // r15d
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int i; // esi
  __int64 v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  unsigned int v24; // [rsp+70h] [rbp+8h]
  unsigned int v25; // [rsp+78h] [rbp+10h]
  unsigned int v26; // [rsp+80h] [rbp+18h]

  v1 = g_CpuInfo;
  v3 = 0;
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           g_RecommendedSharedDataAlignment
         * (unsigned int)(((unsigned int)(g_RecommendedSharedDataAlignment - 1)
                         + 64LL
                         + 8 * (unsigned __int64)*((unsigned int *)g_CpuInfo + 2))
                        / (unsigned int)g_RecommendedSharedDataAlignment),
           0x4D4E6152u,
           *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 256) = Pool;
  if ( Pool )
  {
    v5 = (unsigned int)g_RecommendedSharedDataAlignment;
    Pool[1] = 4096;
    v6 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 256) + 8LL) = 50
                                             * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 256) + 4LL)
                                             / 0x64;
    *(_DWORD *)(*(_QWORD *)(a1 + 256) + 12LL) = 90
                                              * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 256) + 4LL)
                                              / 0x64;
    v7 = (unsigned int)(v5 - 1);
    v8 = v5 * ((v7 + 128) / v5);
    v9 = v5 * ((v7 + 256) / v5);
    v25 = v8;
    v26 = v9;
    v24 = v5 * ((v7 + 8 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 256) + 4LL)) / v5);
    while ( 1 )
    {
      if ( v6 >= v1[2] )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 256) + 20LL) = 0;
        return v3;
      }
      v10 = *(unsigned __int16 **)(56LL * v6 + *((_QWORD *)v1 + 4) + 48);
      v11 = v10 ? *v10 : 0x80000000;
      *(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64) = RaidAllocatePoolEx(
                                                             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                             v8,
                                                             0x4D4E6152u,
                                                             *(void **)(a1 + 8),
                                                             v11);
      v12 = *(_QWORD *)(a1 + 256);
      if ( !*(_QWORD *)(v12 + 8LL * v6 + 64) )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64) + 32LL) = RaidAllocatePoolEx(
                                                                                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                                 v9,
                                                                                 0x4D4E6152u,
                                                                                 *(void **)(a1 + 8),
                                                                                 v11);
      v12 = *(_QWORD *)(a1 + 256);
      if ( !*(_QWORD *)(*(_QWORD *)(v12 + 8LL * v6 + 64) + 32LL) )
      {
        break;
      }
      v13 = 0LL;
      v14 = 16LL;
      do
      {
        InitializeSListHead((PSLIST_HEADER)(v13 + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64) + 32LL)));
        v13 += 16LL;
        --v14;
      }
      while ( v14 );
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64) + 12LL) = 16;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64) + 56LL) = RaidAllocatePoolEx(
                                                                                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                                 v24,
                                                                                 0x4D4E6152u,
                                                                                 *(void **)(a1 + 8),
                                                                                 v11);
      v12 = *(_QWORD *)(a1 + 256);
      v15 = *(_QWORD *)(v12 + 8LL * v6 + 64);
      if ( !*(_QWORD *)(v15 + 56) )
      {
        break;
      }
      *(_QWORD *)(v15 + 16) = v12;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64) + 24LL) = a1;
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1104LL);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 8LL * v6);
        if ( v17 )
        {
          *(_QWORD *)(v17 + 8LL * *(unsigned int *)(v17 + 4) + 264) = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * v6 + 64);
          v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 1104LL) + 8LL * v6);
          ++*(_DWORD *)(v18 + 4);
        }
      }
      v8 = v25;
      ++v6;
      v9 = v26;
    }
    v3 = -1073741670;
    if ( v12 )
    {
      for ( i = 0; i < v1[2]; ++i )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * i + 64);
        if ( v20 )
        {
          v21 = *(void **)(v20 + 32);
          if ( v21 )
          {
            ExFreePoolWithTag(v21, 'MNaR');
          }
          v22 = *(void **)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * i + 64) + 56LL);
          if ( v22 )
          {
            ExFreePoolWithTag(v22, 'MNaR');
          }
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 256) + 8LL * i + 64), 'MNaR');
          *(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL * i + 64) = 0LL;
        }
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 256), 'MNaR');
      *(_QWORD *)(a1 + 256) = 0LL;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
