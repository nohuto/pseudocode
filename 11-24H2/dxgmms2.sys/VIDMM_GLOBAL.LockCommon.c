/*
 * XREFs of ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 * Callers:
 *     ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 *     ?Lock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?IsComplexLockRequired@VIDMM_PHYSICAL_ADAPTER@@QEBA_NPEBUVIDMM_LOCAL_ALLOC@@@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 *     MapInCpuHostAperture
 *     MapInCpuVisibleSegment
 *     MapInSystemMemory
 *     memset
 *     NeedsApertureForLock
 *     ValidateCommonLockParameters
 */

__int64 __fastcall VIDMM_GLOBAL::LockCommon(VIDMM_GLOBAL *this, __int64 **a2, __int64 a3, __int64 a4, void **a5)
{
  int v6; // r12d
  __int64 result; // rax
  int v9; // esi
  __int64 *v10; // r15
  __int64 v11; // r14
  int v12; // eax
  VIDMM_PHYSICAL_ADAPTER *v13; // r12
  VIDMM_RECYCLE_HEAP_MGR *v14; // rcx
  struct VIDMM_HEAP_ALLOC *v15; // rdx
  void (__fastcall *v16)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *); // rax
  bool IsComplexLockRequired; // bl
  __int64 *v18; // r12
  __int64 v19; // rbx
  __int64 v20; // rdx
  VIDMM_PROCESS *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r15
  int v25; // eax
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // r15
  void *v29; // rax
  void **v30; // r12
  unsigned __int64 *v31; // rcx
  __int64 v32; // rax
  const unsigned __int64 *v33; // rbx
  struct _VIDSCH_SYNC_OBJECT **v34; // r15
  int v35; // r9d
  unsigned int v36; // r10d
  __int64 v37; // r8
  __int64 v38; // rax
  const wchar_t *v39; // r9
  __int64 v40; // rdx
  __int64 *v41; // rax
  __int64 v42; // rcx
  VIDMM_PROCESS *v43; // rcx
  unsigned __int8 v44; // [rsp+50h] [rbp-B0h]
  bool v45; // [rsp+54h] [rbp-ACh]
  int v46; // [rsp+58h] [rbp-A8h]
  PULONG_PTR PushLock; // [rsp+68h] [rbp-98h] BYREF
  char v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  _QWORD v53[12]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KAPC_STATE v54; // [rsp+100h] [rbp+0h] BYREF
  PRKPROCESS *v55; // [rsp+130h] [rbp+30h]

  v6 = (unsigned __int8)a3;
  v46 = a4;
  v44 = a3;
  *a5 = 0LL;
  result = ValidateCommonLockParameters((__int64)this, (__int64)a2, a3, a4);
  v9 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = *a2;
  v45 = 0;
  v11 = **a2;
  v50 = *(_QWORD *)v11;
  PushLock = (PULONG_PTR)(v11 + 328);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 328), 0);
  *(_QWORD *)(v11 + 336) = KeGetCurrentThread();
  v12 = *(_DWORD *)(v11 + 184);
  v48 = 1;
  if ( v12 && v6 != (*(_BYTE *)(v11 + 40) != 0) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 21780;
LABEL_76:
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
    return 3221225485LL;
  }
  if ( !*((_DWORD *)v10 + 17) )
  {
    if ( (*(_DWORD *)(v11 + 28) & 0x80u) == 0 )
    {
      if ( (*(_DWORD *)(v11 + 24) & 0x80u) != 0 )
      {
        goto LABEL_7;
      }
      WdLogSingleEntry0(1LL);
      v38 = 21827LL;
      v39 = L"CpuVisibleOnDemand allocations must be aperture only to lock.\n";
    }
    else
    {
      if ( (**(_DWORD **)(v11 + 416) & 4) != 0 )
      {
        if ( (*(_DWORD *)(v11 + 24) & 0x40) == 0 && (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 8) == 0 )
        {
          WdLogSingleEntry0(1LL);
          v38 = 21804LL;
          v39 = L"Cached CPUVisible allocations must have an aperture segment in their supported segment set to be locked.\n";
          goto LABEL_75;
        }
        goto LABEL_7;
      }
      if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)a2)
        || !NeedsApertureForLock((__int64)this, v11)
        || v35
        || (*(_DWORD *)(v11 + 24) & 0x100) != 0 )
      {
        goto LABEL_7;
      }
      WdLogSingleEntry0(v36);
      v38 = 21813LL;
      v39 = L"CPUVisible allocations in !CPUVisible local memory segments must support an aperture segment while resident.\n";
    }
LABEL_75:
    WdLogGlobalForLineNumber = v38;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, v37, (__int64)v39, v38, 0LL, 0LL, 0LL);
    goto LABEL_76;
  }
LABEL_7:
  v13 = *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * (*(_DWORD *)(v11 + 24) & 0x3F));
  if ( *(_QWORD *)(v11 + 248) )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v11 + 136));
    v14 = *(VIDMM_RECYCLE_HEAP_MGR **)(v11 + 240);
    v15 = *(struct VIDMM_HEAP_ALLOC **)(v11 + 248);
    v16 = *(void (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)v14 + 144LL);
    if ( v16 == VIDMM_RECYCLE_HEAP_MGR::ZeroIfNeeded )
    {
      VIDMM_RECYCLE_HEAP_MGR::ZeroIfNeeded(v14, v15);
    }
    else
    {
      v16(v14, v15);
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v11 + 136));
  }
  if ( (*(_DWORD *)(v50 + 56) & 0x10) != 0 )
  {
    IsComplexLockRequired = VIDMM_PHYSICAL_ADAPTER::IsComplexLockRequired(v13, (__int64 **)v10);
    v45 = IsComplexLockRequired;
    if ( IsComplexLockRequired )
    {
      v28 = v44;
      v30 = a5;
      goto LABEL_43;
    }
  }
  else
  {
    IsComplexLockRequired = 0;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 3) + 3101LL) && !*(_BYTE *)(*((_QWORD *)this + 2) + 1025LL) )
  {
    v18 = *a2;
    v9 = 0;
    v19 = **a2;
    v49 = *(_QWORD *)v19;
    if ( *(_DWORD *)(v19 + 184) )
    {
LABEL_30:
      _InterlockedAdd((volatile signed __int32 *)(v19 + 184), 1u);
      _InterlockedAdd((volatile signed __int32 *)v18 + 17, 1u);
      v27 = (*(_DWORD *)(v19 + 28) & 0xC000) == 0;
      v28 = v44;
      *(_BYTE *)(v19 + 40) = v44;
      if ( v27 )
      {
        if ( (**(_DWORD **)(v19 + 416) & 8) != 0 )
        {
          v29 = *(void **)(v19 + 232);
        }
        else
        {
          v29 = (void *)v18[2];
        }
      }
      else
      {
        v29 = *(void **)(v19 + 456);
      }
      v30 = a5;
      *a5 = v29;
      *(_BYTE *)(v19 + 42) = 1;
      _InterlockedAdd((volatile signed __int32 *)this + 1886, 1u);
      if ( (v46 & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)this + 1887, 1u);
      }
      if ( (v46 & 0x10) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)this + 1888, 1u);
      }
      if ( (v46 & 2) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)this + 1889, 1u);
      }
      if ( (v46 & 0x80u) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)this + 1890, 1u);
      }
      IsComplexLockRequired = v45;
      v9 = 0;
      goto LABEL_42;
    }
    v55 = (PRKPROCESS *)v18[1];
    VIDMM_PROCESS::SafeAttach(v55, &v54);
    if ( (*(_DWORD *)(v49 + 56) & 0x10) == 0 )
    {
      goto LABEL_26;
    }
    v52 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * (*(_DWORD *)(v19 + 24) & 0x3F));
    v24 = **a2;
    v51 = *(_QWORD *)v24;
    if ( !(unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline()
      && (*(_BYTE *)(v24 + 36) & 1) != 0 )
    {
      goto LABEL_26;
    }
    v9 = -1073741823;
    v23 = *(_QWORD *)(v52 + 48);
    v20 = *(_QWORD *)(v51 + 64);
    if ( (*(_DWORD *)(v23 + 6984) & 0x20) != 0
      || (*(_DWORD *)(v24 + 28) & 0x20000) != 0
      || (v21 = (VIDMM_PROCESS *)**(unsigned int **)(v24 + 416), ((unsigned __int8)v21 & 4) != 0)
      && !*(_BYTE *)(v20 + 514)
      || (v25 = *(_DWORD *)(v20 + 104), (v25 & 0x2004) == 0) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v21);
        WdLogGlobalForLineNumber = 3370;
        goto LABEL_63;
      }
    }
    else
    {
      if ( (v25 & 4) != 0 )
      {
        v26 = MapInCpuVisibleSegment(*(_QWORD *)(v52 + 48), a2);
      }
      else
      {
        if ( (v25 & 0x2000) == 0 )
        {
          goto LABEL_25;
        }
        v26 = MapInCpuHostAperture(*(_QWORD *)(v52 + 48), v20, (_BYTE ***)a2);
      }
      v9 = v26;
    }
LABEL_25:
    if ( v9 >= 0 )
    {
LABEL_26:
      if ( (*(_DWORD *)(v49 + 56) & 0x10) == 0 )
      {
        v9 = MapInSystemMemory((struct VIDMM_GLOBAL_ALLOC **)v18, v20, v22, v23);
      }
      if ( v9 >= 0 )
      {
        VIDMM_PROCESS::SafeDetach(v21, &v54);
        goto LABEL_30;
      }
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 22270;
      goto LABEL_64;
    }
LABEL_63:
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 22254;
LABEL_64:
    VIDMM_PROCESS::SafeDetach(v43, &v54);
    IsComplexLockRequired = v45;
    v28 = v44;
    goto LABEL_65;
  }
  v28 = v44;
  WdLogSingleEntry3(3LL, (__int64)a2, 0LL, v44);
  WdLogGlobalForLineNumber = 22229;
  v9 = -1073741130;
LABEL_65:
  v30 = a5;
  if ( (*(_BYTE *)(v50 + 56) & 0x10) != 0 )
  {
    IsComplexLockRequired = 1;
  }
LABEL_42:
  if ( v48 )
  {
LABEL_43:
    v31 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v31, 0);
    KeLeaveCriticalRegion();
  }
  if ( IsComplexLockRequired )
  {
    memset(v53, 0, 0x58uLL);
    v40 = *(_DWORD *)(v11 + 24) & 0x3F;
    LODWORD(v53[5]) = v46;
    v41 = a2[1];
    v53[4] = v30;
    LODWORD(v53[0]) = 208;
    v42 = v41[9];
    v53[2] = a2;
    BYTE4(v53[5]) = v28;
    v9 = VIDMM_GLOBAL::QueueDeferredCommand(
           (struct VIDMM_WORKER_THREAD **)this,
           *(struct VIDMM_PAGING_QUEUE **)(32 * v40 + v42),
           (struct _VIDMM_DEFERRED_COMMAND *)v53,
           1,
           0LL);
  }
  if ( v9 >= 0 && !*((_BYTE *)this + 40940) )
  {
    v32 = *(_DWORD *)(v11 + 24) & 0x3F;
    v33 = (const unsigned __int64 *)((char *)this + 8 * v32 + 5408);
    v34 = (struct _VIDSCH_SYNC_OBJECT **)((char *)this + 8 * v32 + 5920);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
    {
      VIDMM_GLOBAL::FlushPagingBufferInternal(this, *(_DWORD *)(v11 + 24) & 0x3F, 0LL, 0LL, 0LL, 0, 0);
    }
    VIDMM_GLOBAL::WaitForFences(this, v34, (const unsigned __int64 *)(v11 + 88), 1u, v33, 0LL);
  }
  return (unsigned int)v9;
}
