/*
 * XREFs of StorpInitializeNvmePerNamespacePerfTelemetry
 * Callers:
 *     StorpInitializeNvmeNamespaceTelemetry
 * Callees:
 *     RaidAllocatePool
 *     StorEtwNvmeNamespaceEvent
 *     StorpInitializeNvmePerNamespaceIoSizeDistribution
 *     StorpUninitializeNvmePerNamespacePerfTelemetry
 */

__int64 __fastcall StorpInitializeNvmePerNamespacePerfTelemetry(__int64 a1)
{
  bool v1; // zf
  unsigned int v3; // edi
  LARGE_INTEGER PerformanceCounter; // rax
  PVOID Pool; // rax
  __int64 v6; // rax
  __int64 v7; // rdx

  v1 = FeatureFixTRIMAddSCSIPassthrough == 0;
  v3 = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 32LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 16LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 40LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 88LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 96LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2304LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2312LL) = 0LL;
  **(_DWORD **)(a1 + 608) = 0;
  if ( !v1 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2320LL) = -1LL;
  }
  if ( (_DWORD)Size && g_RaidNumberProcessors )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8LL) = RaidAllocatePool(
                                                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                 (unsigned int)Size,
                                                 0x65546152u,
                                                 *(void **)(a1 + 8));
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 608) + 8LL)
      || (*(_QWORD *)(*(_QWORD *)(a1 + 608) + 32LL) = RaidAllocatePool(
                                                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                        (unsigned int)dword_140176138,
                                                        0x65546152u,
                                                        *(void **)(a1 + 8))) == 0LL )
    {
      v3 = -1073741801;
      StorpUninitializeNvmePerNamespacePerfTelemetry(a1);
      return v3;
    }
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 608) + 24LL) = PerformanceCounter;
    Pool = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             (unsigned int)dword_140176154,
             0x65546152u,
             *(void **)(a1 + 8));
    v1 = g_StorpTraceLoggingIoSizeDistributionEnabled == 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 608) + 48LL) = Pool;
    v6 = *(_QWORD *)(a1 + 608);
    *(_OWORD *)(v6 + 56) = 0LL;
    *(_OWORD *)(v6 + 72) = 0LL;
    if ( !v1 )
    {
      v3 = StorpInitializeNvmePerNamespaceIoSizeDistribution(a1);
      if ( v3 )
      {
        StorEtwNvmeNamespaceEvent(
          a1,
          1,
          3,
          (__int64)L"Initializing IO size distribution telemetry failed.",
          L"NtStatus",
          v3,
          0LL,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0);
        v3 = 0;
      }
    }
  }
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
    {
      v7 = ((unsigned __int64)(10000 * QpcFrequency.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2320LL) = (v7 + ((unsigned __int64)(10000 * QpcFrequency.QuadPart - v7) >> 1)) >> 9;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2320LL) = 100000000LL;
    }
  }
  return v3;
}
