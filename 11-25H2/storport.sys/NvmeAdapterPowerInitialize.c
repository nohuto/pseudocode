/*
 * XREFs of NvmeAdapterPowerInitialize
 * Callers:
 *     CreateNvmeAdapter
 * Callees:
 *     NvmeAdapterPowerUninitialize
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall NvmeAdapterPowerInitialize(__int64 a1, _DEVICE_OBJECT *a2)
{
  _DWORD *v2; // r15
  unsigned int v5; // ebx
  KSPIN_LOCK *Pool; // rax
  unsigned int i; // esi
  unsigned __int16 *v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rax

  v2 = g_CpuInfo;
  v5 = 0;
  Pool = (KSPIN_LOCK *)RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x180uLL, 0x4E506152u, a2);
  *(_QWORD *)(a1 + 160) = Pool;
  if ( !Pool )
  {
    goto LABEL_13;
  }
  KeInitializeSpinLock(Pool + 15);
  InitializeSListHead((PSLIST_HEADER)(*(_QWORD *)(a1 + 160) + 96LL));
  *(_QWORD *)(*(_QWORD *)(a1 + 160) + 56LL) = IoAllocateWorkItem(a2);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 160) + 56LL) )
  {
    goto LABEL_13;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 160) + 216LL) = IoAllocateWorkItem(a2);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 160) + 216LL) )
  {
    goto LABEL_13;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) = RaidAllocatePool(
                                                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                g_RecommendedSharedDataAlignment
                                              * ((g_RecommendedSharedDataAlignment + 8 * v2[2] - 1)
                                               / (unsigned int)g_RecommendedSharedDataAlignment),
                                                0x4E506152u,
                                                a2);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) )
  {
    goto LABEL_13;
  }
  for ( i = 0; i < v2[2]; ++i )
  {
    v8 = *(unsigned __int16 **)(56LL * i + *((_QWORD *)v2 + 4) + 48);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0x80000000;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) + 8LL * i) = RaidAllocatePoolEx(
                                                                         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                         0x40uLL,
                                                                         0x4E506152u,
                                                                         a2,
                                                                         v9);
    if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) + 8LL * i) )
    {
      goto LABEL_13;
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 160) + 24LL) = RaidAllocatePool(
                                                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                0x48uLL,
                                                0x4E506152u,
                                                a2);
  v10 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(v10 + 24) )
  {
    *(_BYTE *)(v10 + 112) = 10;
    *(_DWORD *)(*(_QWORD *)(a1 + 160) + 68LL) = 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 160) + 64LL) = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 280LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 288LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 296LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 304LL) = 0LL;
    **(_BYTE **)(a1 + 160) = 0;
    *(_BYTE *)(a1 + 100) = 1;
  }
  else
  {
LABEL_13:
    v5 = -1073741670;
    NvmeAdapterPowerUninitialize(a1);
  }
  return v5;
}
