/*
 * XREFs of StorpInitializeNvmePerNamespaceIoSizeDistribution
 * Callers:
 *     StorpInitializeNvmePerNamespacePerfTelemetry
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorpUninitializeNvmePerNamespaceIoSizeDistribution
 */

__int64 __fastcall StorpInitializeNvmePerNamespaceIoSizeDistribution(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  void *v4; // rcx

  v2 = 0;
  if ( (_DWORD)dword_140176144 && g_RaidNumberProcessors )
  {
    v3 = *(_QWORD *)(a1 + 608);
    if ( *(_QWORD *)(v3 + 16) )
    {
      memset_0(*(void **)(v3 + 16), 0, (unsigned int)dword_140176144);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 608) + 16LL) = RaidAllocatePool(
                                                    POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                    (unsigned int)dword_140176144,
                                                    0x65546152u,
                                                    *(void **)(a1 + 8));
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 608) + 16LL) )
      {
        goto LABEL_9;
      }
    }
    v4 = *(void **)(*(_QWORD *)(a1 + 608) + 40LL);
    if ( v4 )
    {
      memset_0(v4, 0, (unsigned int)dword_14017613C);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 608) + 40LL) = RaidAllocatePool(
                                                    POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                    (unsigned int)dword_14017613C,
                                                    0x65546152u,
                                                    *(void **)(a1 + 8));
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 608) + 40LL) )
      {
LABEL_9:
        v2 = -1073741801;
        StorpUninitializeNvmePerNamespaceIoSizeDistribution(a1);
        return v2;
      }
    }
    *(_QWORD *)(a1 + 112) |= 0x100uLL;
  }
  return v2;
}
