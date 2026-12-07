/*
 * XREFs of NvmeNamespacePowerInitialize
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     NvmeNamespacePowerUninitialize
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall NvmeNamespacePowerInitialize(__int64 a1)
{
  _DWORD *v2; // rbp
  unsigned int v3; // ebx
  PVOID Pool; // rax
  unsigned int i; // esi
  unsigned __int16 *v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rcx

  v2 = g_CpuInfo;
  v3 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xC0uLL, 0x4E506152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 128) = Pool;
  if ( !Pool )
  {
    goto LABEL_12;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 128) + 144LL) = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 128) + 144LL) )
  {
    goto LABEL_12;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 128) + 24LL) = RaidAllocatePool(
                                                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                g_RecommendedSharedDataAlignment
                                              * ((g_RecommendedSharedDataAlignment + 8 * v2[2] - 1)
                                               / (unsigned int)g_RecommendedSharedDataAlignment),
                                                0x4E506152u,
                                                *(void **)(a1 + 8));
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 128) + 24LL) )
  {
    goto LABEL_12;
  }
  for ( i = 0; i < v2[2]; ++i )
  {
    v6 = *(unsigned __int16 **)(56LL * i + *((_QWORD *)v2 + 4) + 48);
    if ( v6 )
    {
      v7 = *v6;
    }
    else
    {
      v7 = 0x80000000;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 24LL) + 8LL * i) = RaidAllocatePoolEx(
                                                                         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                         0x40uLL,
                                                                         0x4E506152u,
                                                                         *(void **)(a1 + 8),
                                                                         v7);
    if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 24LL) + 8LL * i) )
    {
      goto LABEL_12;
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 128) + 32LL) = RaidAllocatePool(
                                                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                0x20uLL,
                                                0x4E506152u,
                                                *(void **)(a1 + 8));
  v8 = *(_QWORD *)(a1 + 128);
  if ( *(_QWORD *)(v8 + 32) )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 88));
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + 72LL) = 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + 68LL) = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 40LL) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a1 + 128) + 1LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + 64LL) = 0;
    **(_BYTE **)(a1 + 128) = 1;
    *(_BYTE *)(a1 + 284) = 1;
  }
  else
  {
LABEL_12:
    v3 = -1073741670;
    NvmeNamespacePowerUninitialize(a1);
  }
  return v3;
}
