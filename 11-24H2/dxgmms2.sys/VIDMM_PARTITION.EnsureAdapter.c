/*
 * XREFs of ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CalculatePartitionAdapterBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PARTITION@@PEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?GetAdapterInfo@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VIDMM_PARTITION::EnsureAdapter(VIDMM_PARTITION *this, unsigned int **a2)
{
  struct VIDMM_PARTITION_ADAPTER_INFO *AdapterInfo; // rax
  unsigned int v5; // ebx
  struct VIDMM_PARTITION_ADAPTER_INFO *v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  const wchar_t *v11; // r9
  NTSTATUS v13; // edi
  wchar_t *v14; // r15
  unsigned int i; // r14d
  unsigned int *v16; // r9
  PPCW_INSTANCE *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  __int64 v22; // rdx
  PPCW_DATA Data; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+30h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-58h] BYREF
  _PCW_DATA v27; // [rsp+60h] [rbp-48h] BYREF
  _PCW_DATA v28; // [rsp+70h] [rbp-38h] BYREF

  AdapterInfo = VIDMM_PARTITION::GetAdapterInfo(this, (struct VIDMM_GLOBAL *)a2);
  v5 = 0;
  v6 = AdapterInfo;
  if ( *((_QWORD *)AdapterInfo + 1) )
  {
    return 0LL;
  }
  v7 = *((unsigned int *)a2 + 1736);
  if ( (unsigned int)v7 <= 1 )
  {
    *((_QWORD *)AdapterInfo + 3) = (char *)AdapterInfo + 32;
    if ( (_DWORD)v7 )
    {
      memset((char *)AdapterInfo + 32, 0, 344 * v7);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 0x158 )
    {
LABEL_8:
      _InterlockedAdd(&dword_140082808, 1u);
      WdLogSingleEntry0(6LL);
      v10 = 455LL;
      v11 = L"Couldn't allocate memory for vidmmpartition.";
LABEL_9:
      WdLogGlobalForLineNumber = v10;
      DxgkLogInternalTriageEvent(v8, 262145LL, v9, (__int64)v11, v10, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
    *((_QWORD *)AdapterInfo + 3) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 344LL * (unsigned int)v7, 'b1iV');
  }
  *((_DWORD *)v6 + 94) = v7;
  if ( !*((_QWORD *)v6 + 3) )
  {
    goto LABEL_8;
  }
  *((_QWORD *)v6 + 1) = a2;
  *(_QWORD *)v6 = this;
  VIDMM_GLOBAL::CalculatePartitionAdapterBudgets((VIDMM_GLOBAL *)a2, this, v6);
  v13 = 0;
  v14 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  if ( !v14 )
  {
    _InterlockedAdd(&dword_140082870, 1u);
    WdLogSingleEntry0(6LL);
    v10 = 468LL;
    v11 = L"Failed to create naming string for CreateGpuPerformanceCounterSetLocalAdapterMemory";
    goto LABEL_9;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 1736); ++i )
  {
    v16 = a2[3];
    LODWORD(v25) = *((_DWORD *)this + 8);
    LODWORD(v24) = i;
    v17 = (PPCW_INSTANCE *)(*(_QWORD *)(384LL * v16[60] + *((_QWORD *)this + 5) + 24) + 344LL * i);
    DestinationString = 0LL;
    LODWORD(Data) = v16[103];
    v13 = RtlStringCbPrintfW(v14, 0x208uLL, L"luid_0x%08X_0x%08X_phys_%u_part_%u", v16[104], Data, v24, v25);
    if ( v13 < 0 )
    {
      WdLogSingleEntry0(1LL);
      v20 = 488LL;
      v21 = L"Failed to create naming string for Adapter Memory partitions";
      v22 = 0x40000LL;
      goto LABEL_24;
    }
    RtlInitUnicodeString(&DestinationString, v14);
    if ( *(_DWORD *)v17 )
    {
      if ( *(_DWORD *)v17 == 1 )
      {
        v28.Data = v17;
        v28.Size = 344;
        v13 = PcwCreateInstance(v17 + 42, GpuPerformanceCounterSetNonLocalAdapterMemory, &DestinationString, 1u, &v28);
        if ( v13 < 0 )
        {
          _InterlockedAdd(&dword_140082870, 1u);
          WdLogSingleEntry0(6LL);
          v20 = 507LL;
          v21 = L"Failed to create CreateGpuPerformanceCounterSetNonLocalAdapterMemory";
LABEL_18:
          v22 = 262145LL;
LABEL_24:
          WdLogGlobalForLineNumber = v20;
          DxgkLogInternalTriageEvent(v18, v22, v19, (__int64)v21, v20, 0LL, 0LL, 0LL);
          break;
        }
      }
    }
    else
    {
      v27.Data = v17;
      v27.Size = 344;
      v13 = PcwCreateInstance(v17 + 42, GpuPerformanceCounterSetLocalAdapterMemory, &DestinationString, 1u, &v27);
      if ( v13 < 0 )
      {
        _InterlockedAdd(&dword_140082870, 1u);
        WdLogSingleEntry0(6LL);
        v20 = 498LL;
        v21 = L"Failed to create CreateGpuPerformanceCounterSetLocalAdapterMemory";
        goto LABEL_18;
      }
    }
  }
  operator delete(v14);
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  return v5;
}
