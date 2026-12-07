/*
 * XREFs of ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 *     MapInCpuHostAperture
 *     MapInCpuVisibleSegment
 *     MapInSystemMemory
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::LockInternal(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        char a5,
        void **a6,
        bool *a7)
{
  int v10; // ebp
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // r10
  int v20; // eax
  int v21; // eax
  bool v22; // zf
  void *v23; // rax
  __int64 result; // rax
  VIDMM_PROCESS *v25; // rcx
  VIDMM_PROCESS *v26; // rcx
  unsigned __int8 v27; // [rsp+20h] [rbp-B8h]
  unsigned int PushLock; // [rsp+28h] [rbp-B0h]
  struct VIDMM_GLOBAL_ALLOC *v29; // [rsp+30h] [rbp-A8h]
  __int64 v30; // [rsp+38h] [rbp-A0h]
  __int64 v31; // [rsp+40h] [rbp-98h]
  struct _KAPC_STATE v32; // [rsp+50h] [rbp-88h] BYREF
  PRKPROCESS *v33; // [rsp+80h] [rbp-58h]

  v27 = a4;
  if ( *(_BYTE *)(*((_QWORD *)this + 3) + 3101LL) || *(_BYTE *)(*((_QWORD *)this + 2) + 1025LL) )
  {
    WdLogSingleEntry3(3LL, (__int64)a2, a3, a4);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 22229;
    return result;
  }
  v10 = 0;
  v11 = *a2;
  v12 = **a2;
  v13 = *(_QWORD *)v12;
  if ( !*(_DWORD *)(v12 + 184) )
  {
    v33 = (PRKPROCESS *)v11[1];
    VIDMM_PROCESS::SafeAttach(v33, &v32);
    if ( (*(_DWORD *)(v13 + 56) & 0x10) == 0 )
    {
      goto LABEL_14;
    }
    v30 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * (*(_DWORD *)(v12 + 24) & 0x3F));
    v29 = (struct VIDMM_GLOBAL_ALLOC *)**a2;
    v31 = *(_QWORD *)v29;
    IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline();
    v15 = (__int64)v29;
    if ( !IsEnabledDeviceUsageNoInline && (*((_BYTE *)v29 + 36) & 1) != 0 )
    {
      goto LABEL_14;
    }
    v14 = 3221225473LL;
    PushLock = -1073741823;
    v19 = *(_QWORD *)(v31 + 64);
    v17 = *(_QWORD *)(v30 + 48);
    if ( (*(_DWORD *)(v17 + 6984) & 0x20) != 0
      || (*((_DWORD *)v29 + 7) & 0x20000) != 0
      || (v15 = **((unsigned int **)v29 + 52), (v15 & 4) != 0) && !*(_BYTE *)(v19 + 514)
      || (v20 = *(_DWORD *)(v19 + 104), (v20 & 0x2004) == 0) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v15);
        v14 = 3221225473LL;
        WdLogGlobalForLineNumber = 3370;
      }
    }
    else
    {
      if ( (v20 & 4) != 0 )
      {
        v21 = MapInCpuVisibleSegment(*(_QWORD *)(v30 + 48), a2);
        goto LABEL_12;
      }
      if ( (v20 & 0x2000) != 0 )
      {
        v21 = MapInCpuHostAperture(*(_QWORD *)(v30 + 48), *(_QWORD *)(v31 + 64), (_BYTE ***)a2);
LABEL_12:
        PushLock = v21;
        v14 = (unsigned int)v21;
        if ( v21 >= 0 )
        {
          goto LABEL_13;
        }
      }
    }
    if ( !a3 )
    {
LABEL_13:
      v10 = v14;
      if ( (int)v14 < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 22254;
        VIDMM_PROCESS::SafeDetach(v25, &v32);
        return PushLock;
      }
      goto LABEL_14;
    }
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, (const EVENT_DESCRIPTOR *)"h", v16, 22);
    }
    *((_QWORD *)v29 + 42) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v29 + 41, 0);
    KeLeaveCriticalRegion();
    if ( (*((_DWORD *)a2 + 7) & 3) == 2 )
    {
      *a7 = 1;
      VidMmSuspendAccessToAllocation(**(VIDMM_GLOBAL ****)(v30 + 48), v29);
    }
    VIDMM_GLOBAL::EvictOneAllocation(*(VIDMM_GLOBAL **)(v30 + 48), a2, 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v29 + 41, 0);
    v15 = (__int64)v29 + 328;
    *((_QWORD *)v29 + 42) = KeGetCurrentThread();
LABEL_14:
    if ( (*(_DWORD *)(v13 + 56) & 0x10) == 0 )
    {
      v10 = MapInSystemMemory((struct VIDMM_GLOBAL_ALLOC **)v11, v14, v16, v17);
    }
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 22270;
      VIDMM_PROCESS::SafeDetach(v26, &v32);
      return (unsigned int)v10;
    }
    VIDMM_PROCESS::SafeDetach((VIDMM_PROCESS *)v15, &v32);
    a4 = v27;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 184));
  _InterlockedIncrement((volatile signed __int32 *)v11 + 17);
  v22 = (*(_DWORD *)(v12 + 28) & 0xC000) == 0;
  *(_BYTE *)(v12 + 40) = a4;
  if ( v22 )
  {
    if ( (**(_DWORD **)(v12 + 416) & 8) != 0 )
    {
      v23 = *(void **)(v12 + 232);
    }
    else
    {
      v23 = (void *)v11[2];
    }
  }
  else
  {
    v23 = *(void **)(v12 + 456);
  }
  *a6 = v23;
  *(_BYTE *)(v12 + 42) = 1;
  _InterlockedIncrement((volatile signed __int32 *)this + 1886);
  if ( (a5 & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1887);
  }
  if ( (a5 & 0x10) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1888);
  }
  if ( (a5 & 2) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1889);
  }
  if ( a5 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1890);
  }
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1892);
  }
  return 0LL;
}
