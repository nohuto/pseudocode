/*
 * XREFs of VidMmFlushCpuCacheWorker
 * Callers:
 *     ?FlushAllocationFromProcessorCache@VIDMM_GLOBAL@@QEAAXPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?InvalidateCache@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAUVIDMM_MULTI_ALLOC@@_K3@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VidMmFlushCpuCacheWorker(__int64 BaseAddress, unsigned __int64 Length, __int64 a3)
{
  char *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  ULONG v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]
  char v15; // [rsp+60h] [rbp-38h]

  v4 = (char *)BaseAddress;
  v13 = -1;
  v14 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v15 = 1;
    v13 = 8008;
    if ( (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BaseAddress, &EventProfilerEnter, a3, 8008);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v13, 8008LL);
  if ( v4 )
  {
    if ( Length < 0x80000000 )
    {
      while ( Length )
      {
        v10 = -1;
        if ( Length < 0xFFFFFFFF )
        {
          v10 = Length;
        }
        KeInvalidateRangeAllCaches(v4, v10);
        Length -= v10;
        v4 += v10;
      }
    }
    else
    {
      KeInvalidateAllCaches();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
    if ( v15 && (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v13);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 17532;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Allocation virtual address is zero",
      17532LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
    if ( v15 )
    {
      if ( (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v13);
      }
    }
    return 3221225485LL;
  }
}
