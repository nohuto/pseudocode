/*
 * XREFs of ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ?LockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?VidMmiAddProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     LockChildPages
 *     LogLockAllocationBackingStoreToEtw
 *     MapGpadl
 *     UnmapGpadl
 */

__int64 __fastcall VIDMM_SEGMENT::LockAllocationBackingStore(VIDMM_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  int v6; // eax
  unsigned __int64 v7; // r10
  struct VIDMM_LOCAL_ALLOC *v8; // r8
  __int64 v9; // r14
  bool v10; // r12
  _DWORD *v11; // r15
  _QWORD *v12; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  _LIST_ENTRY *QuadPart; // rbx
  struct VIDMM_HEAP_ALLOC *v15; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v16; // rcx
  __int64 (__fastcall *v17)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, struct VIDMM_GLOBAL_ALLOC *, __int64, unsigned __int64, enum _LOCK_OPERATION, struct VIDMM_SEGMENT *, char); // rax
  int v18; // eax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  int v21; // r15d
  __int64 v22; // r8
  __int64 result; // rax
  __int64 v24; // rax
  PMDL v25; // rax
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  const wchar_t *v31; // r9
  __int64 v32; // rax
  __int64 v33; // r8
  PMDL Mdl; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // rbx
  __int64 v43; // [rsp+28h] [rbp-E0h]
  struct VIDMM_LOCAL_ALLOC *v44; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v45; // [rsp+58h] [rbp-B0h]
  _KAPC_STATE v46; // [rsp+60h] [rbp-A8h] BYREF
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-78h] BYREF

  v2 = *((_QWORD *)this + 3);
  v3 = *(_QWORD *)a2;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 24) + 444LL) & 4) != 0 && (**((_DWORD **)a2 + 52) & 0x4000) == 0
    || (v6 = *((_DWORD *)a2 + 7), (v6 & 0x4000) != 0) )
  {
    if ( *((_QWORD *)a2 + 31) )
    {
      v24 = *((_QWORD *)a2 + 6);
      memset(&v46, 0, sizeof(v46));
      KeStackAttachProcess(**(PRKPROCESS **)(v24 + 8), &v46);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 30) + 144LL))(
        *((_QWORD *)a2 + 30),
        *((_QWORD *)a2 + 31));
      KeUnstackDetachProcess(&v46);
    }
    return 0LL;
  }
  if ( *((_DWORD *)a2 + 47) )
  {
LABEL_23:
    VidMmiAddProbeAndLockReference(a2);
    return 0LL;
  }
  if ( (v6 & 0x10000) == 0 )
  {
    if ( (**((_DWORD **)a2 + 52) & 8) == 0 )
    {
      KeStackAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a2 + 6) + 8LL), &ApcState);
    }
    v7 = *(_QWORD *)(v3 + 16);
    v8 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 6);
    v45 = v7;
    v44 = v8;
    v9 = **((_QWORD **)this + 3);
    v10 = KeGetCurrentThread() == *(struct _KTHREAD **)(v9 + 8);
    if ( (**((_DWORD **)a2 + 52) & 4) != 0 )
    {
      v11 = (_DWORD *)(v9 + 356);
      v12 = (_QWORD *)(v9 + 296);
    }
    else
    {
      v11 = (_DWORD *)(v9 + 360);
      v12 = (_QWORD *)(v9 + 304);
    }
    if ( v10 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      ++*v11;
      QuadPart = (_LIST_ENTRY *)PerformanceCounter.QuadPart;
      v8 = v44;
      v7 = v45;
    }
    else
    {
      QuadPart = v46.ApcListHead[0].Flink;
    }
    v15 = (struct VIDMM_HEAP_ALLOC *)*((_QWORD *)a2 + 31);
    if ( v15 )
    {
      v16 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)a2 + 30);
      v17 = *(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, struct VIDMM_GLOBAL_ALLOC *, __int64, unsigned __int64, enum _LOCK_OPERATION, struct VIDMM_SEGMENT *, char))(*(_QWORD *)v16 + 32LL);
      if ( v17 == VIDMM_RECYCLE_HEAP_MGR::LockHeapAllocation )
      {
        v18 = VIDMM_RECYCLE_HEAP_MGR::LockHeapAllocation(v16, v15, a2, 0LL, v7, IoModifyAccess, this, 0);
      }
      else
      {
        v18 = ((__int64 (__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, struct VIDMM_GLOBAL_ALLOC *, _QWORD))v17)(
                v16,
                v15,
                a2,
                0LL);
      }
      v21 = v18;
      if ( v10 )
      {
        *v12 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - (_QWORD)QuadPart;
      }
    }
    else
    {
      v25 = VidMmiProbeAndLockAllocation(
              a2,
              0LL,
              v7,
              (LOCK_OPERATION)(~(unsigned __int8)(*((_DWORD *)a2 + 6) >> 11) & 2),
              this,
              v8);
      if ( v25 )
      {
        *((_QWORD *)v44 + 9) = v25;
        if ( v10 )
        {
          *v12 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - (_QWORD)QuadPart;
        }
        v21 = 0;
      }
      else
      {
        if ( v10 )
        {
          *v12 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - (_QWORD)QuadPart;
        }
        v21 = -1071775487;
      }
    }
    if ( (**((_DWORD **)a2 + 52) & 8) == 0 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v21 < 0 )
    {
      _InterlockedIncrement(&dword_1400826A4);
      WdLogSingleEntry2(6LL, (__int64)a2, *(_QWORD *)(v3 + 16));
      v43 = *(_QWORD *)(v3 + 16);
      WdLogGlobalForLineNumber = 3115;
      DxgkLogInternalTriageEvent(
        v43,
        262145LL,
        v22,
        (__int64)L"Failed to probe and lock allocation backing store, GlobalAllocation=0x%p, Size=%d",
        (__int64)a2,
        v43,
        0LL,
        0LL);
      return 3223191809LL;
    }
    goto LABEL_22;
  }
  v26 = *((unsigned int *)a2 + 118);
  v27 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + 32LL);
  if ( (_DWORD)v26 )
  {
    if ( v26 != *(_QWORD *)(v3 + 16) >> 12 )
    {
      WdLogSingleEntry0(1LL);
      v30 = 3036LL;
      v31 = L"Not all GPA range pages are initialized";
LABEL_40:
      WdLogGlobalForLineNumber = v30;
      DxgkLogInternalTriageEvent(v28, 0x40000LL, v29, (__int64)v31, v30, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    Mdl = IoAllocateMdl(0LL, *(_DWORD *)(v3 + 16), 0, 0, 0LL);
    *((_QWORD *)a2 + 54) = Mdl;
    if ( !Mdl )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3043;
      DxgkLogInternalTriageEvent(
        v36,
        0x40000LL,
        v37,
        (__int64)L"Failed to allocate MDL for pBackingStoreMdl",
        3043LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v38 = LockChildPages(v27, v35, *((_QWORD *)a2 + 58), *(unsigned int *)(v3 + 16), (__int64)Mdl);
    if ( v38 < 0 )
    {
      v39 = v38;
      WdLogSingleEntry1(1LL, v38);
      WdLogGlobalForLineNumber = 3051;
      DxgkLogInternalTriageEvent(v40, 0x40000LL, v41, (__int64)L"LockChildPages failed: 0x%I64x", v39, 0LL, 0LL, 0LL);
      IoFreeMdl(*((PMDL *)a2 + 54));
      result = 3221225473LL;
      *((_QWORD *)a2 + 54) = 0LL;
      return result;
    }
LABEL_22:
    LogLockAllocationBackingStoreToEtw((__int64)a2, v19, v20);
    goto LABEL_23;
  }
  if ( !*((_QWORD *)a2 + 58) )
  {
    WdLogSingleEntry0(1LL);
    v30 = 3061LL;
    v31 = L"Allocation ExistingSysMemGpadl is not set";
    goto LABEL_40;
  }
  v42 = (__int64 *)((char *)a2 + 432);
  result = MapGpadl(v27, *((unsigned int *)a2 + 116), *(_QWORD *)(v3 + 16), (__int64)a2 + 432);
  if ( (int)result >= 0 )
  {
    v20 = *(_QWORD *)(v3 + 16);
    v19 = *(unsigned int *)(*v42 + 40);
    if ( v19 < v20 )
    {
      WdLogSingleEntry2(1LL, v19, v20);
      v32 = *v42;
      WdLogGlobalForLineNumber = 3079;
      DxgkLogInternalTriageEvent(
        *(unsigned int *)(v32 + 40),
        0x40000LL,
        v33,
        (__int64)L"Size of Gpadl is less that the allocation size: 0x%I64x 0x%I64x",
        *(unsigned int *)(v32 + 40),
        *(_QWORD *)(v3 + 16),
        0LL,
        0LL);
      UnmapGpadl(v27, *(unsigned int *)(*((_QWORD *)a2 + 6) + 16LL), *(_QWORD *)(v3 + 16), *v42);
      *v42 = 0LL;
      return 3221225485LL;
    }
    goto LABEL_22;
  }
  return result;
}
