/*
 * XREFs of ?PageInPageTableOrDirectory@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGE_TABLE_BASE@@PEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU3@@Z
 * Callers:
 *     ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?GetBackingAddress@VIDMM_RECYCLE_HEAP_MGR@@UEAA_KPEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pqx_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::PageInPageTableOrDirectory(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGE_TABLE_BASE *a2,
        __int64 **a3,
        char a4,
        bool *a5,
        struct VIDMM_ALLOC **a6)
{
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ecx
  __int64 v13; // rbx
  bool v14; // zf
  VIDMM_RECYCLE_HEAP_MGR *v15; // rcx
  struct VIDMM_HEAP_ALLOC *v16; // rdx
  __int64 (__fastcall *v17)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *); // rax
  __int64 BackingAddress; // rax
  unsigned __int16 v20; // ax
  __int64 v21; // r8
  __int64 v22; // [rsp+20h] [rbp-38h]
  unsigned __int8 v23; // [rsp+80h] [rbp+28h]

  v9 = **a3;
  *(_DWORD *)a2 |= 0x40000u;
  *(_BYTE *)(v9 + 42) = 0;
  v10 = VIDMM_GLOBAL::PageInOneAllocation(
          (__int64)this,
          (__int64)a3,
          a4 == 0 ? 7 : 0,
          0,
          a5,
          (__int64 *)a6,
          0,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( *a5 )
  {
    v12 = -1073741267;
    goto LABEL_12;
  }
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = *(_QWORD *)v9;
    if ( (Feature_CommitPagetableInstrumentation__private_featureState & 0x10) == 0 )
    {
      v23 = Feature_CommitPagetableInstrumentation__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor,
        Feature_CommitPagetableInstrumentation__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v23,
        3,
        (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor);
    }
    WdLogSingleEntry2(4LL, (__int64)a3, v9);
    v14 = *((_QWORD *)a2 + 2) == 0LL;
    WdLogGlobalForLineNumber = 16561;
    if ( v14 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      v17 = (__int64 (__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))WdLogSingleEntry5(
                                                                                           0LL,
                                                                                           270LL,
                                                                                           70LL,
                                                                                           (__int64)this,
                                                                                           (__int64)a2,
                                                                                           v11);
      WdLogGlobalForLineNumber = 195;
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 104LL) & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v15 = *(VIDMM_RECYCLE_HEAP_MGR **)(v9 + 240);
      v16 = *(struct VIDMM_HEAP_ALLOC **)(v9 + 248);
      v17 = *(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)v15 + 104LL);
      if ( v17 == VIDMM_RECYCLE_HEAP_MGR::GetBackingAddress )
      {
        BackingAddress = VIDMM_RECYCLE_HEAP_MGR::GetBackingAddress(v15, v16);
LABEL_9:
        *(_QWORD *)(v13 + 72) = BackingAddress;
LABEL_10:
        v12 = v11;
        if ( (byte_140082204 & 0x10) != 0 )
        {
          v20 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v13 + 64));
          LODWORD(v22) = v20;
          McTemplateK0pqx_EtwWriteTransfer(v20, &EventCommitPageTable, v21, a3, v22, *(_QWORD *)(v13 + 72));
          v12 = v11;
        }
        goto LABEL_12;
      }
    }
    BackingAddress = v17(v15, v16);
    goto LABEL_9;
  }
LABEL_12:
  *(_DWORD *)a2 &= ~0x40000u;
  return v12;
}
