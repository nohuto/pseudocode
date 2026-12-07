/*
 * XREFs of NvmeNamespaceInitializeIoTracking
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     NvmeNamespaceUninitializeIoTracking
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall NvmeNamespaceInitializeIoTracking(__int64 a1)
{
  _QWORD *v1; // r14
  unsigned int v3; // ebx
  PVOID Pool; // rax
  unsigned int i; // edi
  unsigned __int16 *v6; // rdx
  unsigned int v7; // eax

  v1 = g_CpuInfo;
  v3 = 0;
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           g_RecommendedSharedDataAlignment
         * ((g_RecommendedSharedDataAlignment + 8 * *((_DWORD *)g_CpuInfo + 2) - 1)
          / (unsigned int)g_RecommendedSharedDataAlignment),
           0x4D4E6152u,
           *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 680) = Pool;
  if ( Pool )
  {
    for ( i = 0; i < *((_DWORD *)v1 + 2); ++i )
    {
      v6 = *(unsigned __int16 **)(56LL * i + v1[4] + 48);
      if ( v6 )
      {
        v7 = *v6;
      }
      else
      {
        v7 = 0x80000000;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL * i) = RaidAllocatePoolEx(
                                                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                       0x40uLL,
                                                       0x4D4E6152u,
                                                       *(void **)(a1 + 8),
                                                       v7);
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL * i) )
      {
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v3 = -1073741670;
    NvmeNamespaceUninitializeIoTracking(a1);
  }
  return v3;
}
