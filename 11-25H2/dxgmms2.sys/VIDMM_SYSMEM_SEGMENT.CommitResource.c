/*
 * XREFs of ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResources@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?AcquireProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReleaseProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_SYSMEM_SEGMENT::CommitResource(VIDMM_GLOBAL **this, struct VIDMM_PHYSICAL_ALLOC *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  __int64 v6; // r8
  char v7; // bp
  __int64 v8; // rdi
  void (__fastcall *v9)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64); // rax
  __int64 v10; // r8
  __int64 v11; // rbp
  __int64 v12; // r12
  int v13; // r13d
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 result; // rax
  unsigned int v20; // edx
  unsigned int i; // ecx
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  PVOID v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  ULONG Priority[2]; // [rsp+28h] [rbp-70h]
  char v32; // [rsp+A0h] [rbp+8h]
  unsigned __int16 v33; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v34; // [rsp+B0h] [rbp+18h]
  VIDMM_PROCESS_ADAPTER_INFO *v35; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = v2;
    *(_QWORD *)(v5 + 32) = *(int *)(v2 + 188);
    WdLogGlobalForLineNumber = 205;
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(this[3], (struct VIDMM_GLOBAL_ALLOC *)v2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(this[3]) )
  {
    WdLogSingleEntry1(4LL, v2);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 244;
    return result;
  }
  v7 = 0;
  v32 = 0;
  if ( (*(_DWORD *)(v2 + 32) & 2) != 0 )
  {
    v32 = 1;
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
  if ( (**(_DWORD **)(v2 + 416) & 0x4000) != 0 )
  {
    LODWORD(v8) = VidMmiEnsureSystemCommitMdl((struct VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
    if ( (int)v8 >= 0 )
    {
      v27 = *(_QWORD *)(v2 + 56);
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
      {
        v28 = *(PVOID *)(v27 + 24);
      }
      else
      {
        v28 = MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      if ( v28 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry1(1LL, v2);
      WdLogGlobalForLineNumber = 294;
      DxgkLogInternalTriageEvent(
        v29,
        0x40000LL,
        v30,
        (__int64)L"Failed to get system address for history buffer. GlobalAlloc=%I64X",
        v2,
        0LL,
        0LL,
        0LL);
      LODWORD(v8) = -1073741801;
    }
LABEL_35:
    if ( v7 )
    {
      VIDMM_SEGMENT::UnlockAllocationBackingStore(this[3], (struct VIDMM_LOCAL_ALLOC **)v2, 0LL);
    }
    return (unsigned int)v8;
  }
LABEL_8:
  if ( *((_BYTE *)this[3] + 40107) )
  {
    v24 = VIDMM_SEGMENT::MapAllocationToIoMmu((VIDMM_GLOBAL ***)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
    v8 = v24;
    if ( v24 < 0 )
    {
      _InterlockedAdd(&dword_1400827EC, 1u);
      WdLogSingleEntry2(6LL, v2, v24);
      WdLogGlobalForLineNumber = 310;
      DxgkLogInternalTriageEvent(
        v25,
        262145LL,
        v26,
        (__int64)L"Failed to map allocation to the IOMMU. GlobalAlloc=0x%.16I64x, Status=0x%.8x",
        v2,
        v8,
        0LL,
        0LL);
      goto LABEL_35;
    }
  }
  v9 = (void (__fastcall *)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64))*((_QWORD *)*this + 7);
  if ( v9 == VIDMM_SEGMENT::FlushPendingCPUAccess )
  {
    VIDMM_SEGMENT::FlushPendingCPUAccess((VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v2, v6);
  }
  else
  {
    ((void (__fastcall *)(VIDMM_GLOBAL **, __int64))v9)(this, v2);
  }
  if ( (byte_140082201 & 0x10) != 0 )
  {
    v23 = *((_WORD *)this + 20) + 1;
    Priority[0] = v23;
    McTemplateK0ppq_EtwWriteTransfer(
      v23,
      &EventPagingOpSysmemCommit,
      v10,
      *((_QWORD *)this[3] + 3),
      v2,
      *(_QWORD *)Priority);
  }
  *((_QWORD *)a2 + 8) = *((_QWORD *)a2 + 13);
  *((_QWORD *)a2 + 9) = *((_QWORD *)a2 + 12);
  *((_QWORD *)a2 + 13) = 0LL;
  *((_QWORD *)a2 + 12) = 0LL;
  *(_DWORD *)(v2 + 32) &= ~8u;
  v11 = *(_QWORD *)(v2 + 48);
  if ( v11 && *(_QWORD *)(v11 + 8) )
  {
    v12 = *((_QWORD *)a2 + 2);
    v34 = *((_WORD *)this + 20);
    v33 = *((_WORD *)this + 210);
    v13 = VIDMM_SEGMENT::DriverId((VIDMM_SEGMENT *)this);
    v14 = *(_DWORD *)(*(_QWORD *)v2 + 44LL);
    v16 = *(unsigned int *)(*((_QWORD *)this[3] + 3) + 240LL);
    v35 = *(VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(v15 + 16) + 8 * v16);
    VIDMM_PROCESS_ADAPTER_INFO::AcquireProcessAdapterInfoLock(v35);
    v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 16LL) + 8 * v16);
    if ( v17 )
    {
      v18 = *(_QWORD *)(304LL * v33 + *(_QWORD *)(v17 + 16)) + 184LL * v34;
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v14 || (v14 & 0x1F) == v13 )
    {
      ++*(_DWORD *)(v18 + 64);
      *(_QWORD *)(v18 + 72) += v12;
    }
    else
    {
      v20 = 1;
      for ( i = 6; i < 0x1E; i += 6 )
      {
        if ( ((v14 >> i) & 0x1F) == v13 )
        {
          v22 = 2LL * v20;
          *(_QWORD *)(v18 + 8 * v22 + 72) += v12;
          ++*(_DWORD *)(v18 + 8 * v22 + 64);
          goto LABEL_19;
        }
        ++v20;
      }
      *(_QWORD *)(v18 + 152) += v12;
      ++*(_DWORD *)(v18 + 144);
    }
LABEL_19:
    VIDMM_PROCESS_ADAPTER_INFO::ReleaseProcessAdapterInfoLock(v35);
  }
  if ( v32 )
  {
    VIDMM_GLOBAL::ReturnPinnedBackingStore(this[3], *((_QWORD *)a2 + 2));
    *(_DWORD *)(v2 + 32) &= ~2u;
  }
  return 0LL;
}
