/*
 * XREFs of ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1@Z
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?LockHeapAllocation@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@0@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?TrackAndValidatePagesOnLock@VIDMM_SEGMENT@@QEAA_NPEBU_MDL@@_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_LOCAL_ALLOC@@PEAX@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

PMDL __fastcall VidMmiProbeAndLockAllocation(
        struct VIDMM_GLOBAL_ALLOC *a1,
        LARGE_INTEGER a2,
        ULONG_PTR a3,
        LOCK_OPERATION a4,
        struct VIDMM_SEGMENT *a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  struct VIDMM_LOCAL_ALLOC *v8; // rsi
  char v9; // r15
  char v10; // r14
  PMDL Mdl; // rdi
  char *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  const wchar_t *v23; // r9
  void *v24[3]; // [rsp+58h] [rbp-50h] BYREF
  int v25; // [rsp+70h] [rbp-38h] BYREF
  __int64 v26; // [rsp+78h] [rbp-30h]
  char v27; // [rsp+80h] [rbp-28h]

  v8 = a6;
  if ( !a6 )
  {
    v8 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)a1 + 6);
  }
  v24[1] = v8;
  v9 = 0;
  v10 = 0;
  v24[0] = 0LL;
  Mdl = 0LL;
  v12 = VidMmMapViewOfAllocation(v8, a2, a3, v24, 0);
  if ( !v12 )
  {
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"h", v14, 14);
    }
    _InterlockedIncrement(&dword_1400827C0);
    WdLogSingleEntry0(6LL);
    v22 = 1233LL;
    v23 = L"Failed to map a view of allocation";
    goto LABEL_19;
  }
  v9 = 1;
  Mdl = VidMmiAllocateMdl((unsigned __int64)v12, a3);
  v24[2] = Mdl;
  if ( !Mdl )
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    WdLogSingleEntry0(6LL);
    v22 = 1246LL;
    v23 = L"Failed to allocate memory for Mdl.\n";
LABEL_19:
    WdLogGlobalForLineNumber = v22;
    DxgkLogInternalTriageEvent(v20, 262145LL, v21, (__int64)v23, v22, 0LL, 0LL, 0LL);
    goto LABEL_20;
  }
  v25 = -1;
  v26 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v27 = 1;
    v25 = 8000;
    if ( (byte_140082242 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerEnter, v16, 8000);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 8000LL);
  MmProbeAndLockPages(Mdl, 0, a4);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (byte_140082242 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v25);
  }
  v10 = 1;
  if ( !a5 || VIDMM_SEGMENT::TrackAndValidatePagesOnLock(a5, Mdl, v18, a1) )
  {
    VidMmUnmapViewOfAllocation(v8, v24[0]);
    return Mdl;
  }
LABEL_20:
  if ( v10 )
  {
    MmUnlockPages(Mdl);
  }
  if ( Mdl )
  {
    ExFreePoolWithTag(Mdl, 0);
  }
  if ( v9 )
  {
    VidMmUnmapViewOfAllocation(v8, v24[0]);
  }
  return 0LL;
}
