/*
 * XREFs of IoPerfInitialize @ 0x1402E8740
 * Callers:
 *     NtfsInitializeIoPerf @ 0x1402E818C (NtfsInitializeIoPerf.c)
 * Callees:
 *     ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x14012FE50 (-IoPerfCleanupLatencyInfo@@YAXXZ.c)
 *     IoPerfRegistryUpdateConfig @ 0x14012FFC4 (IoPerfRegistryUpdateConfig.c)
 *     ?IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHG@Z @ 0x1402E8434 (-IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHG@Z.c)
 *     ?IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z @ 0x1402E8568 (-IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z.c)
 *     ?IoPerfInitializeSleepDetection@@YAXXZ @ 0x1402E8614 (-IoPerfInitializeSleepDetection@@YAXXZ.c)
 *     ?IoPerfValidateConfig@@YAEPEBU_IO_PERF_IO_TYPE_CONFIG@@GPEB_JGPEBHG@Z @ 0x1402E86A8 (-IoPerfValidateConfig@@YAEPEBU_IO_PERF_IO_TYPE_CONFIG@@GPEB_JGPEBHG@Z.c)
 */

void __fastcall IoPerfInitialize(
        const struct _IO_PERF_IO_TYPE_CONFIG *a1,
        __int64 a2,
        const __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  unsigned int v10; // ebx
  const __int64 *v11; // rcx
  __int64 v12; // rax
  ULONG ActiveProcessorCount; // eax
  const int *v14; // rcx
  unsigned __int16 v15; // di
  struct _IO_PERF_BUCKETS_INFO *v16; // rax
  void *v17; // rcx
  void *v18; // rcx

  qword_140098AD8 = MEMORY[0xFFFFF780000002E8];
  byte_140098AE1 = MEMORY[0xFFFFF780000003C6] != 0;
  v10 = 0;
  if ( !IoPerfValidateConfig(a1, a2, a3)
    || byte_140098AE0
    || IoPerfRegistryConfig
    || MEMORY[0xFFFFF780000002E8] < 0x20000u
    || !MEMORY[0xFFFFF780000003C6] )
  {
    byte_140098AE2 = 1;
  }
  else
  {
    IoPerfGlobalContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1540, 0x5A0uLL, 0x4F49744Eu);
    qword_140098A88 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(a10 | 0x400), 0x78uLL, 0x4F49744Eu);
    IoPerfInitializeLatencyInfo(v11);
    if ( IoPerfGlobalContext && (v12 = qword_140098A88) != 0 )
    {
      *(_OWORD *)qword_140098A88 = xmmword_14006E720;
      *(_OWORD *)(v12 + 16) = xmmword_14006E730;
      *(_OWORD *)(v12 + 32) = xmmword_14006E740;
      *(_OWORD *)(v12 + 48) = xmmword_14006E750;
      *(_OWORD *)(v12 + 64) = xmmword_14006E760;
      *(_OWORD *)(v12 + 80) = xmmword_14006E770;
      *(_OWORD *)(v12 + 96) = xmmword_14006E780;
      *(_QWORD *)(v12 + 112) = 0LL;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      dword_140098A98 = 327710;
      dword_140098A9C = ActiveProcessorCount;
      dword_140098AB4 = 0;
      qword_140098A90 = (__int64)NtfsIoTypeStringMap;
      Tag = 1330213966;
      ExInitializeResourceLite(&stru_140098AE8);
      byte_140098B50 = 1;
      qword_140098B60 = (__int64)&qword_140098B58;
      v15 = 0;
      qword_140098B58 = (__int64)&qword_140098B58;
      qword_140098B70 = (__int64)&qword_140098B68;
      qword_140098B68 = (__int64)&qword_140098B68;
      do
      {
        v16 = IoPerfInitializeBucketsInfo(v14, v15++);
        v10 += *((_DWORD *)v16 + 3);
      }
      while ( v15 < 0x1Eu );
      if ( (unsigned int)NumberOfBytes <= v10 )
        LODWORD(NumberOfBytes) = v10;
      qword_140098BF0 = 3000000000LL;
      qword_140098C30 = 36000000000LL;
      qword_140098C70 = 3000000000LL;
      qword_140098C38 = KeQueryUnbiasedInterruptTime();
      qword_140098C78 = qword_140098C38;
      qword_140098BF8 = qword_140098C38;
      byte_140098C59 = 1;
      byte_140098C19 = 1;
      IoPerfInitializeSleepDetection();
      IoPerfRegistryUpdateConfig();
    }
    else
    {
      byte_140098AE2 = 1;
      IoPerfCleanupLatencyInfo();
      v17 = (void *)_InterlockedExchange64(&IoPerfGlobalContext, 0LL);
      if ( v17 )
        ExFreePoolWithTag(v17, 0);
      v18 = (void *)_InterlockedExchange64(&qword_140098A88, 0LL);
      if ( v18 )
        ExFreePoolWithTag(v18, 0);
    }
  }
}
