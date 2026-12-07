/*
 * XREFs of StorpInitializePerUnitPerfTelemetry
 * Callers:
 *     StorpInitializeUnitTelemetry
 * Callees:
 *     McTemplateK0quuujjzssstzzxzxzxzx_EtwWriteTransfer
 *     RaidAllocatePool
 *     StorpInitializePerUnitIoSizeDistribution
 *     StorpUninitializePerUnitPerfTelemetry
 */

__int64 __fastcall StorpInitializePerUnitPerfTelemetry(__int64 a1)
{
  unsigned int v1; // edi
  PVOID Pool; // rax
  PVOID v4; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  void *v6; // r9
  PVOID v7; // rax
  bool v8; // zf
  int v9; // ecx
  int v11; // [rsp+78h] [rbp-50h]

  v1 = 0;
  *(_QWORD *)(a1 + 2376) = 0LL;
  *(_QWORD *)(a1 + 2400) = 0LL;
  *(_QWORD *)(a1 + 2384) = 0LL;
  *(_QWORD *)(a1 + 2408) = 0LL;
  *(_QWORD *)(a1 + 2416) = 0LL;
  *(_QWORD *)(a1 + 2456) = 0LL;
  *(_QWORD *)(a1 + 2464) = 0LL;
  *(_QWORD *)(a1 + 3336) = 0LL;
  *(_QWORD *)(a1 + 3344) = 0LL;
  *(_QWORD *)(a1 + 2296) = 0LL;
  *(_QWORD *)(a1 + 2304) = 0LL;
  *(_QWORD *)(a1 + 2312) = 0LL;
  *(_QWORD *)(a1 + 2320) = 0LL;
  *(_QWORD *)(a1 + 2328) = 0LL;
  *(_QWORD *)(a1 + 2336) = 0LL;
  *(_QWORD *)(a1 + 2344) = 0LL;
  *(_QWORD *)(a1 + 2352) = 0LL;
  *(_QWORD *)(a1 + 2360) = 0LL;
  *(_DWORD *)(a1 + 2368) = 0;
  if ( (_DWORD)Size && g_RaidNumberProcessors )
  {
    Pool = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             (unsigned int)Size,
             0x65546152u,
             *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 2376) = Pool;
    if ( Pool
      && (v4 = RaidAllocatePool(
                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                 (unsigned int)dword_140175EB8,
                 0x65546152u,
                 *(void **)(a1 + 8)),
          (*(_QWORD *)(a1 + 2400) = v4) != 0LL) )
    {
      if ( UseQPCTime )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v6 = *(void **)(a1 + 8);
      *(LARGE_INTEGER *)(a1 + 2392) = PerformanceCounter;
      v7 = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (unsigned int)dword_140175ED4, 0x65546152u, v6);
      v8 = g_StorpTraceLoggingIoSizeDistributionEnabled == 0;
      *(_QWORD *)(a1 + 2416) = v7;
      *(_OWORD *)(a1 + 2424) = 0LL;
      *(_OWORD *)(a1 + 2440) = 0LL;
      if ( !v8 )
      {
        v9 = StorpInitializePerUnitIoSizeDistribution(a1);
        if ( v9 )
        {
          if ( (byte_140176526 & 2) != 0 )
          {
            McTemplateK0quuujjzssstzzxzxzxzx_EtwWriteTransfer(
              a1 + 242,
              a1 + 177,
              a1 + 168,
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
              *(_BYTE *)(a1 + 104),
              *(_BYTE *)(a1 + 105),
              *(_BYTE *)(a1 + 106),
              a1 + 2104,
              *(_QWORD *)(a1 + 24) + 5064LL,
              *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
              (const char *)(a1 + 168),
              (const char *)(a1 + 177),
              (const char *)(a1 + 242),
              *(_BYTE *)(a1 + 506) & 1,
              L"Initializing IO size distribution telemetry failed.",
              v11,
              v9);
          }
        }
        else
        {
          return 0;
        }
      }
    }
    else
    {
      v1 = -1073741801;
      StorpUninitializePerUnitPerfTelemetry((_QWORD *)a1);
    }
  }
  return v1;
}
