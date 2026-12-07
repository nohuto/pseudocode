/*
 * XREFs of ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callers:
 *     ?VidMmInitGlobals@@YAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?InitGlobalStorage@VIDMM_PROCESS_FENCE_STORAGE@@SAJXZ
 *     ?InitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?VidMmInitDmaPoolGlobals@@YAJXZ
 *     DxgkLogInternalTriageEvent
 *     McGenEventRegister_EtwRegister
 *     TlgRegisterAggregateProviderEx
 */

__int64 VIDMM_GLOBAL::InitGlobals(void)
{
  void *v0; // rcx
  DXGGLOBAL *Global; // rax
  SIZE_T v2; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // kr00_8
  __int64 v4; // rcx
  __int64 v5; // r8
  int inited; // eax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  const wchar_t *v11; // r9
  int v12; // eax
  _QWORD *v13; // rax
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  int LiveDumpWithWdLogs; // eax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  SIZE_T Size; // [rsp+30h] [rbp-D8h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+58h] [rbp-B0h] BYREF
  _PCW_REGISTRATION_INFORMATION v29; // [rsp+90h] [rbp-78h] BYREF
  _PCW_REGISTRATION_INFORMATION v30; // [rsp+C8h] [rbp-40h] BYREF
  _PCW_REGISTRATION_INFORMATION v31; // [rsp+100h] [rbp-8h] BYREF

  KeQueryPerformanceCounter(&VIDMM_GLOBAL::_QpcFrequency);
  bTracingEnabled = 0;
  McGenEventRegister_EtwRegister();
  TlgRegisterAggregateProviderEx();
  VIDMM_GLOBAL::ReadConfiguration(v0);
  VIDMM_GLOBAL::_RotationHistory = operator new[](0x18000uLL, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
  if ( VIDMM_GLOBAL::_RotationHistory )
  {
    *(&VIDMM_GLOBAL::_RotationHistory + 1) = (void *)2048;
  }
  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v2 = 4 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 4uLL) )
  {
    v2 = -1LL;
  }
  VIDMM_PROCESS::_pDxProcessPerAdapterCount = operator new[](v2, 0x33316956u, POOL_FLAG_PAGED);
  if ( !VIDMM_PROCESS::_pDxProcessPerAdapterCount )
  {
    _InterlockedAdd(&dword_1400826FC, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 745;
    DxgkLogInternalTriageEvent(
      v4,
      262145LL,
      v5,
      (__int64)L"Failed to allocate memory for VIDMM_PROCESS::_pDxProcessPerAdapterCount.\n",
      745LL,
      0LL,
      0LL,
      0LL);
    return -1073741801LL;
  }
  inited = VidMmInitDmaPoolGlobals();
  v8 = inited;
  if ( inited < 0 )
  {
    WdLogSingleEntry1(1LL, inited);
    v11 = L"Failed to VIDMM_DMA_POOL::InitGlobals in InitGlobals, returning 0x%I64x";
    WdLogGlobalForLineNumber = 757;
LABEL_9:
    DxgkLogInternalTriageEvent(v9, 0x40000LL, v10, (__int64)v11, v8, 0LL, 0LL, 0LL);
    return (unsigned int)v8;
  }
  v12 = VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage();
  v8 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(1LL, v12);
    v11 = L"Failed to VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage in InitGlobals, returning 0x%I64x";
    WdLogGlobalForLineNumber = 765;
    goto LABEL_9;
  }
  qword_140082A98 = (__int64)&VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead.Flink = &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  v13 = operator new(0x20uLL, 0x30316956u, POOL_FLAG_PAGED);
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    *((_DWORD *)v13 + 4) = 0;
    *((_DWORD *)v13 + 5) = 76;
    *((_DWORD *)v13 + 6) = -1;
    VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = (struct DXGPUSHLOCK *)v13;
    qword_1400822C8 = (__int64)&VIDMM_GLOBAL::_AdapterListHead;
    VIDMM_GLOBAL::_AdapterListHead = &VIDMM_GLOBAL::_AdapterListHead;
    Info.Name = (PCUNICODE_STRING)L"$&";
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetProcessMemory'::`2'::Descriptors;
    VIDMM_PARTITION::_PartitionTree = 0LL;
    *(_QWORD *)&Info.Version = 512LL;
    *(_QWORD *)&Info.CounterCount = 5LL;
    memset(&Info.Callback, 0, 24);
    v14 = PcwRegister(&GpuPerformanceCounterSetProcessMemory, &Info);
    v8 = v14;
    if ( v14 >= 0 )
    {
      *(_QWORD *)&v29.Version = 512LL;
      v29.Name = (PCUNICODE_STRING)L"$&";
      *(_QWORD *)&v29.CounterCount = 3LL;
      v29.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetAdapterMemory'::`2'::Descriptors;
      byte_14008295B = 1;
      memset(&v29.Callback, 0, 24);
      v18 = PcwRegister(&GpuPerformanceCounterSetAdapterMemory, &v29);
      v8 = v18;
      if ( v18 >= 0 )
      {
        byte_14008295A = 1;
        v30.Name = (PCUNICODE_STRING)L"02";
        *(_QWORD *)&v30.Version = 512LL;
        v30.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
        *(_QWORD *)&v30.CounterCount = 1LL;
        memset(&v30.Callback, 0, 24);
        v19 = PcwRegister(&GpuPerformanceCounterSetLocalAdapterMemory, &v30);
        v8 = v19;
        if ( v19 >= 0 )
        {
          byte_140082959 = 1;
          v31.Name = (PCUNICODE_STRING)L"8:";
          *(_QWORD *)&v31.Version = 512LL;
          v31.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
          *(_QWORD *)&v31.CounterCount = 1LL;
          memset(&v31.Callback, 0, 24);
          v20 = PcwRegister(&GpuPerformanceCounterSetNonLocalAdapterMemory, &v31);
          v8 = v20;
          if ( v20 >= 0 )
          {
            byte_140082958 = 1;
            VIDMM_GLOBAL::InitPhysicalHeap();
            ExInitializeLookasideListEx(&g_VaRangeLookasideList, 0LL, 0LL, PagedPool, 0, 0x90uLL, '55iV', 0);
            return (unsigned int)v8;
          }
          WdLogSingleEntry1(1LL, v20);
          v17 = L"Failed to create RegisterGpuPerformanceCounterSetNonLocalAdapterMemory, returning 0x%I64x";
          WdLogGlobalForLineNumber = 823;
        }
        else
        {
          WdLogSingleEntry1(1LL, v19);
          v17 = L"Failed to create RegisterGpuPerformanceCounterSetLocalAdapterMemory, returning 0x%I64x";
          WdLogGlobalForLineNumber = 812;
        }
      }
      else
      {
        WdLogSingleEntry1(1LL, v18);
        v17 = L"Failed to create RegisterGpuPerformanceCounterSetAdapterMemory, returning 0x%I64x";
        WdLogGlobalForLineNumber = 801;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, v14);
      v17 = L"Failed to create RegisterGpuPerformanceCounterSetProcessMemory, returning 0x%I64x";
      WdLogGlobalForLineNumber = 790;
    }
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)v17, v8, 0LL, 0LL, 0LL);
    LOBYTE(Size) = 0;
    LiveDumpWithWdLogs = DxgCreateLiveDumpWithWdLogs(403LL, 2065LL, (int)v8, 0LL, 0LL, Size);
    if ( LiveDumpWithWdLogs < 0 )
    {
      v22 = LiveDumpWithWdLogs;
      WdLogSingleEntry1(1LL, LiveDumpWithWdLogs);
      WdLogGlobalForLineNumber = 845;
      DxgkLogInternalTriageEvent(
        v23,
        0x40000LL,
        v24,
        (__int64)L"Failed to DxgCreateLiveDumpWithWdLogs, error: 0x%I64x",
        v22,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v8;
  }
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = 0LL;
  WdLogSingleEntry1(1LL, -1073741801LL);
  WdLogGlobalForLineNumber = 773;
  DxgkLogInternalTriageEvent(
    v25,
    0x40000LL,
    v26,
    (__int64)L"Failed to VidMmInitializeGlobalHeapManagerTracking in InitGlobals, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
