/*
 * XREFs of ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAEXZ
 *     ?CleanupPrimaryAllocation@VIDMM_GLOBAL@@QEAAEPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictFromFaultedList@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?OldDefragment@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 *     EvictAllReclaimedMemoryAllocation
 *     EvictAllReclaimedSysmemAllocation
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?NotifyContextAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX_KPEAUVIDMM_PARTITION@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PHYSICAL_ADAPTER::EvictResources(
        ADAPTER_RENDER ***this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  unsigned __int64 *v6; // r13
  __int64 v7; // r14
  __int64 *v9; // rbx
  __int64 v11; // rsi
  __int64 v13; // rax
  ADAPTER_RENDER **v14; // r13
  bool v15; // zf
  _QWORD *VaPagingHistoryEntry; // rax
  _QWORD *v17; // rcx
  int v18; // eax
  VIDMM_GLOBAL *v19; // rcx
  VIDMM_GLOBAL *v20; // rax
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v22; // al
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned __int64 v25; // r9
  _QWORD *v26; // r8
  void (__fastcall *v27)(VIDMM_SEGMENT *, struct VIDMM_PARTITION ***, _QWORD *, unsigned __int64, struct VIDMM_PARTITION *); // r10
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  _QWORD **v31; // r11
  __int64 v32; // rax
  _QWORD *v33; // r10
  __int64 v34; // rax
  __int64 v35; // r9
  ADAPTER_RENDER **v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r9
  int v39; // ecx
  unsigned __int64 v40; // rdx
  int v41; // ecx
  unsigned int v42; // eax
  __int64 v43; // rcx
  struct VIDMM_LOCAL_ALLOC *v44; // rax
  __int64 v45; // r8
  unsigned __int16 v46; // cx
  unsigned __int64 v47; // rbx
  __int64 v48; // r14
  unsigned int v49; // ebx
  unsigned __int16 v50; // ax
  int v51; // r12d
  __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rcx
  __int64 v55; // r8
  ADAPTER_RENDER **v56; // rcx
  unsigned int v57; // ecx
  unsigned int v58; // edx
  __int64 v59; // rax
  int v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // r8
  signed __int32 v63[8]; // [rsp+0h] [rbp-A8h] BYREF
  struct VIDMM_PARTITION *v64; // [rsp+20h] [rbp-88h]
  struct VIDMM_LOCAL_ALLOC *v65; // [rsp+28h] [rbp-80h]
  unsigned __int16 v66; // [rsp+50h] [rbp-58h]
  unsigned __int16 v67; // [rsp+52h] [rbp-56h]
  struct VIDMM_LOCAL_ALLOC *v68; // [rsp+58h] [rbp-50h]
  __int64 *v69; // [rsp+60h] [rbp-48h] BYREF
  char v70; // [rsp+68h] [rbp-40h]
  __int64 v71; // [rsp+70h] [rbp-38h]
  unsigned __int64 *v72; // [rsp+78h] [rbp-30h]
  char v73; // [rsp+B8h] [rbp+10h]

  v9 = *(__int64 **)a2;
  v11 = *((_QWORD *)a2 + 8);
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v13 + 24) = v9;
    *(_QWORD *)(v13 + 32) = *((int *)v9 + 47);
    WdLogGlobalForLineNumber = 2454;
  }
  if ( *((_DWORD *)v9 + 19) && (v9[3] & 0x40000000) == 0 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_76:
    v60 = v41 - 8;
    if ( v60 )
    {
      if ( v60 == 97 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v36 + 1850);
        _InterlockedAdd64((volatile signed __int64 *)v36 + 926, v40);
        *(_QWORD *)(v38 + 160) += v40;
      }
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v36 + 1866);
      _InterlockedAdd64((volatile signed __int64 *)v36 + 934, v40);
    }
    while ( 1 )
    {
      v33 = (_QWORD *)*v33;
      if ( v33 == v31 )
      {
        break;
      }
LABEL_36:
      v34 = 248LL;
      if ( (*(_DWORD *)(v11 + 104) & 0x1001) == 0 )
      {
        v34 = v7;
      }
      v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(v33 - 5) + 16LL) + 8LL * *((unsigned int *)this[6][3] + 60)) + 16LL)
          + 304LL * *((unsigned __int16 *)this + 28);
      *(_QWORD *)(v35 + v34) -= *((_QWORD *)a2 + 2);
      v36 = this[6];
      v37 = *(_QWORD *)(*(_QWORD *)(*(v33 - 5) + 16LL) + 8LL * *((unsigned int *)v36[3] + 60));
      if ( v37 )
      {
        v38 = *(_QWORD *)(304LL * *((unsigned __int16 *)this + 28) + *(_QWORD *)(v37 + 16))
            + 184LL * *(unsigned __int16 *)(v11 + 40);
      }
      else
      {
        v38 = 0LL;
      }
      v39 = *((_DWORD *)v36 + 2);
      v40 = *((_QWORD *)a2 + 2);
      _InterlockedIncrement((volatile signed __int32 *)v36 + 1846);
      _InterlockedAdd64((volatile signed __int64 *)v36 + 924, v40);
      if ( v39 == 200 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v36 + 1858);
        _InterlockedAdd64((volatile signed __int64 *)v36 + 930, v40);
      }
      else
      {
        v41 = v39 - 102;
        if ( v41 )
        {
          goto LABEL_76;
        }
        _InterlockedIncrement((volatile signed __int32 *)v36 + 1862);
        _InterlockedAdd64((volatile signed __int64 *)v36 + 932, v40);
      }
    }
  }
  else
  {
    v72 = v6;
    v14 = this[6];
    v71 = v7;
    if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || v14[5124] )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v14 + 5126, 0);
      v15 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
      v14[5127] = KeGetCurrentThread();
      if ( v15 )
      {
        VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)v14, 13, 0x20uLL);
      }
      else
      {
        VaPagingHistoryEntry = operator new(32, (struct DXGK_LOG *)(v14 + 5129), 0xDu, 0);
      }
      v17 = VaPagingHistoryEntry;
      if ( VaPagingHistoryEntry )
      {
        VaPagingHistoryEntry[1] = v9;
        VaPagingHistoryEntry[2] = *(_QWORD *)(v9[52] + 48);
        v18 = v9[3] & 0x3F;
        *((_BYTE *)v17 + 24) = 0;
        *(_DWORD *)v17 = v18;
      }
      v14[5127] = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v14 + 5126, 0);
      KeLeaveCriticalRegion();
    }
    v6 = (unsigned __int64 *)(v9 + 41);
    v73 = 0;
    if ( (*(_DWORD *)(v11 + 104) & 0x1001) == 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v9 + 41, 0);
      v9[42] = (__int64)KeGetCurrentThread();
      v73 = 1;
    }
    v70 = 0;
    v69 = v9 + 17;
    if ( v9 == (__int64 *)-136LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(v61, 262146LL, v62, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v69);
    if ( a6 )
    {
      v68 = a6;
    }
    else
    {
      v19 = (VIDMM_GLOBAL *)v9[6];
      v68 = v19;
    }
    if ( *((_DWORD *)this[6] + 10024) )
    {
      if ( (v9[3] & 0x10000000) != 0 )
      {
        VIDMM_GLOBAL::NotifyContextAllocationEviction(v19, (struct VIDMM_GLOBAL_ALLOC *)v9);
      }
      if ( (*(_DWORD *)v9[52] & 0x10000) != 0 )
      {
        VIDMM_GLOBAL::NotifyResidency(this[6], (struct VIDMM_GLOBAL_ALLOC *)v9, 0, 0, 0LL);
      }
    }
    v20 = *(VIDMM_GLOBAL **)v11;
    v65 = a6;
    v21 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))*((_QWORD *)v20 + 6);
    if ( (char *)v21 == (char *)VIDMM_SYSMEM_SEGMENT::EvictResource )
    {
      v22 = VIDMM_SYSMEM_SEGMENT::EvictResource((VIDMM_GLOBAL **)v11, a2, a3, a4, a5, v65);
    }
    else if ( (char *)v21 == (char *)VIDMM_MEMORY_SEGMENT::EvictResource )
    {
      v22 = VIDMM_MEMORY_SEGMENT::EvictResource((VIDMM_MEMORY_SEGMENT *)v11, a2, a3, a4, a5, v65);
    }
    else
    {
      LOBYTE(v64) = a5;
      v22 = v21(v11, a2, a3, a4, (_DWORD)v64, v65);
    }
    if ( !v22 )
    {
      goto LABEL_61;
    }
    if ( *((_QWORD *)a2 + 10) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v23);
        v24[3] = *((_QWORD *)a2 + 10);
        v24[4] = *((int *)a2 + 19);
        v24[5] = *((unsigned int *)a2 + 18);
        WdLogGlobalForLineNumber = 2524;
      }
      v25 = *((_QWORD *)a2 + 2);
      v26 = (_QWORD *)*((_QWORD *)a2 + 10);
      v27 = *(void (__fastcall **)(VIDMM_SEGMENT *, struct VIDMM_PARTITION ***, _QWORD *, unsigned __int64, struct VIDMM_PARTITION *))(*(_QWORD *)v11 + 24LL);
      v64 = *(struct VIDMM_PARTITION **)v9[47];
      if ( v27 == VIDMM_SEGMENT::ReleaseResource )
      {
        VIDMM_SEGMENT::ReleaseResource((VIDMM_SEGMENT *)v11, (struct VIDMM_PARTITION ***)v9, v26, v25, v64);
      }
      else
      {
        v27((VIDMM_SEGMENT *)v11, (struct VIDMM_PARTITION ***)v9, v26, v25, v64);
      }
      *((_QWORD *)a2 + 10) = 0LL;
    }
    else if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v23);
      WdLogGlobalForLineNumber = 2530;
    }
    *(_WORD *)(v9[52] + 10) = 0;
    *(_QWORD *)(v9[52] + 40) = 0LL;
    v28 = v9 + 33;
    *((_QWORD *)a2 + 8) = 0LL;
    v29 = v9[33];
    if ( *(__int64 **)(v29 + 8) != v9 + 33 || (v30 = (_QWORD *)v9[34], (_QWORD *)*v30 != v28) )
    {
      __fastfail(3u);
    }
    *v30 = v29;
    v31 = (_QWORD **)(v9 + 14);
    *(_QWORD *)(v29 + 8) = v30;
    *v28 = 0LL;
    v9[34] = 0LL;
    v32 = 204LL;
    if ( (*(_DWORD *)(v11 + 104) & 0x1001) == 0 )
    {
      v32 = 203LL;
    }
    this[v32] = (ADAPTER_RENDER **)((char *)this[v32] - *((_QWORD *)a2 + 2));
    v33 = *v31;
    if ( *v31 != v31 )
    {
      v7 = 240LL;
      goto LABEL_36;
    }
  }
  *(_QWORD *)(v11 + 352) += *((_QWORD *)a2 + 2);
  v42 = *((_DWORD *)a2 + 12);
  if ( v42 <= 0x28000000 )
  {
    v43 = 368LL;
  }
  else if ( v42 < 0x78000000 )
  {
    v43 = 376LL;
  }
  else if ( v42 < 0xA0000000 )
  {
    v43 = 384LL;
  }
  else
  {
    v43 = 400LL;
    if ( v42 < 0xC8000000 )
    {
      v43 = 392LL;
    }
  }
  *(_QWORD *)(v43 + v11) += *((_QWORD *)a2 + 2);
  v44 = v68;
  *((_DWORD *)v9 + 18) = 0;
  *((_DWORD *)a2 + 14) &= 0xFFFFFFC0;
  *((_DWORD *)v9 + 6) &= ~0x1000000u;
  if ( v44 )
  {
    v45 = *((_QWORD *)v44 + 1);
    if ( v45 )
    {
      if ( (v9[4] & 4) == 0 )
      {
        v46 = *(_WORD *)(v11 + 420);
        v15 = (*(_DWORD *)(v11 + 104) & 0x1000) == 0;
        v47 = *v9;
        v48 = *((_QWORD *)a2 + 2);
        v67 = *(_WORD *)(v11 + 40);
        v66 = v46;
        v49 = *(_DWORD *)(v47 + 44);
        v50 = 0;
        if ( v15 )
        {
          v50 = v67 + 1;
        }
        v51 = v50;
        v52 = 8LL * *((unsigned int *)this[6][3] + 60);
        v53 = *(_QWORD *)(v52 + *(_QWORD *)(v45 + 16));
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v53 + 120), 0);
        v54 = *(_QWORD *)(v52 + *(_QWORD *)(*((_QWORD *)v68 + 1) + 16LL));
        if ( v54 )
        {
          v55 = *(_QWORD *)(304LL * v66 + *(_QWORD *)(v54 + 16)) + 184LL * v67;
        }
        else
        {
          v55 = 0LL;
        }
        if ( !v49 || (v49 & 0x1F) == v51 )
        {
          --*(_DWORD *)(v55 + 64);
          *(_QWORD *)(v55 + 72) -= v48;
        }
        else
        {
          v57 = 6;
          v58 = 1;
          while ( v57 < 0x1E )
          {
            if ( ((v49 >> v57) & 0x1F) == v51 )
            {
              v59 = 2LL * v58;
              *(_QWORD *)(v55 + 8 * v59 + 72) -= v48;
              --*(_DWORD *)(v55 + 8 * v59 + 64);
              goto LABEL_59;
            }
            ++v58;
            v57 += 6;
          }
          *(_QWORD *)(v55 + 152) -= v48;
          --*(_DWORD *)(v55 + 144);
        }
LABEL_59:
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v53 + 120), 0);
        KeLeaveCriticalRegion();
      }
    }
  }
  v56 = this[6];
  _InterlockedOr(v63, 0);
  v56[5] = (ADAPTER_RENDER *)((char *)v56[5] + 1);
LABEL_61:
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v69);
  if ( v73 )
  {
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
  }
}
