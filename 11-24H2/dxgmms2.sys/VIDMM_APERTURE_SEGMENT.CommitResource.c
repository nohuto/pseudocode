/*
 * XREFs of ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResources@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::CommitResource(VIDMM_GLOBAL **this, struct VIDMM_PHYSICAL_ALLOC *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  char v6; // r15
  char v7; // r14
  __int64 v8; // rbp
  int v9; // ecx
  int v10; // ecx
  VIDMM_SEGMENT *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // cf

  v2 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = v2;
    *(_QWORD *)(v5 + 32) = *(int *)(v2 + 188);
    WdLogGlobalForLineNumber = 383;
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(this[3], (struct VIDMM_GLOBAL_ALLOC *)v2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(this[3]) )
  {
    WdLogSingleEntry1(4LL, v2);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 422;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    if ( (*(_DWORD *)(v2 + 28) & 0x800) == 0 )
    {
      if ( (*(_DWORD *)(v2 + 32) & 2) != 0 )
      {
        v6 = 1;
      }
      else
      {
        LODWORD(v8) = VIDMM_SEGMENT::LockAllocationBackingStore((VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
        if ( (int)v8 < 0 )
        {
          return (unsigned int)v8;
        }
        v7 = 1;
      }
      LODWORD(v8) = VidMmiEnsureSystemCommitMdl((struct VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
      if ( (int)v8 < 0 )
      {
LABEL_22:
        if ( v7 )
        {
          VIDMM_SEGMENT::UnlockAllocationBackingStore(this[3], (struct VIDMM_LOCAL_ALLOC **)v2, 0LL);
        }
        return (unsigned int)v8;
      }
      if ( (**(_DWORD **)(v2 + 416) & 0x4000) != 0 )
      {
        v16 = *(_QWORD *)(v2 + 56);
        if ( !((*(_BYTE *)(v16 + 10) & 5) != 0
             ? *(PVOID *)(v16 + 24)
             : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u)) )
        {
          WdLogSingleEntry1(1LL, v2);
          WdLogGlobalForLineNumber = 492;
          DxgkLogInternalTriageEvent(
            v18,
            0x40000LL,
            v19,
            (__int64)L"Failed to get system address for history buffer. GlobalAlloc=%I64X",
            v2,
            0LL,
            0LL,
            0LL);
          LODWORD(v8) = -1073741801;
          goto LABEL_22;
        }
      }
      if ( *((_BYTE *)this[3] + 40107) )
      {
        v20 = VIDMM_SEGMENT::MapAllocationToIoMmu((VIDMM_GLOBAL ***)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
        v8 = v20;
        if ( v20 < 0 )
        {
          _InterlockedIncrement(&dword_14008282C);
          WdLogSingleEntry2(6LL, v2, v20);
          WdLogGlobalForLineNumber = 507;
          DxgkLogInternalTriageEvent(
            v21,
            262145LL,
            v22,
            (__int64)L"Failed to map allocation to the IOMMU. GlobalAlloc=0x%.16I64x, Status=0x%.8x",
            v2,
            v8,
            0LL,
            0LL);
          goto LABEL_22;
        }
      }
      (*((void (__fastcall **)(VIDMM_GLOBAL **, __int64))*this + 7))(this, v2);
      v9 = **(_DWORD **)(v2 + 416);
      if ( (v9 & 4) == 0 || (v23 = (v9 & 0x800000) != 0, v10 = 1, v23) )
      {
        v10 = 0;
      }
      (*((void (__fastcall **)(VIDMM_GLOBAL **, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, int))*this + 25))(
        this,
        v2,
        *((_QWORD *)a2 + 2) >> 12,
        *((_QWORD *)a2 + 12) / 4096LL,
        *((_QWORD *)a2 + 12) / 4096LL,
        *(_QWORD *)(v2 + 56),
        0,
        v10);
    }
    v11 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 13);
    v12 = *((_QWORD *)a2 + 12);
    *((_QWORD *)a2 + 8) = v11;
    *((_QWORD *)a2 + 9) = v12;
    *(_WORD *)(*(_QWORD *)(v2 + 416) + 10LL) = VIDMM_SEGMENT::DriverId(v11);
    *(_QWORD *)(*(_QWORD *)(v2 + 416) + 40LL) = *((_QWORD *)a2 + 9) + *(_QWORD *)(*((_QWORD *)a2 + 8) + 48LL);
    *((_QWORD *)a2 + 13) = 0LL;
    *((_QWORD *)a2 + 12) = 0LL;
    *(_DWORD *)(v2 + 32) &= ~8u;
    v13 = *(_QWORD *)(v2 + 48);
    if ( v13 && *(_QWORD *)(v13 + 8) )
    {
      VidMmRecordAlloc((__int64)this[3], v2, v13, (__int64)this, *((_QWORD *)a2 + 2), 0);
    }
    if ( (**(_DWORD **)(v2 + 416) & 0x10000) != 0 )
    {
      v14 = VIDMM_SEGMENT::DriverId((VIDMM_SEGMENT *)this);
      VIDMM_GLOBAL::NotifyResidency(
        (ADAPTER_RENDER **)this[3],
        (struct VIDMM_GLOBAL_ALLOC *)v2,
        1u,
        v14,
        *((_QWORD *)a2 + 9));
    }
    if ( v6 )
    {
      VIDMM_GLOBAL::ReturnPinnedBackingStore(this[3], *((_QWORD *)a2 + 2));
      *(_DWORD *)(v2 + 32) &= ~2u;
    }
    return 0LL;
  }
  return result;
}
