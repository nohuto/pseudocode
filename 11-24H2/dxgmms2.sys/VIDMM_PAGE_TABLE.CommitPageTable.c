/*
 * XREFs of ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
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
__int64 __fastcall VIDMM_PAGE_TABLE::CommitPageTable(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        struct VIDMM_ALLOC **a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // r12
  char v7; // cl
  __int64 **v8; // r15
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rsi
  unsigned int v12; // ecx
  __int64 v13; // rbp
  VIDMM_RECYCLE_HEAP_MGR *v14; // rcx
  struct VIDMM_HEAP_ALLOC *v15; // rdx
  __int64 (__fastcall *v16)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *); // rax
  __int64 BackingAddress; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // r8
  __int64 v21; // [rsp+20h] [rbp-48h]
  bool v22; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+80h] [rbp+18h]

  v3 = 0;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 2);
  if ( !v5 || !*(_QWORD *)(*(_QWORD *)v5 + 64LL) )
  {
    v6 = *((_QWORD *)a2 + 11);
    v7 = *((_DWORD *)a2 + 36) & 4;
    v8 = (__int64 **)*((_QWORD *)this + 3);
    v22 = 0;
    v9 = **v8;
    *(_DWORD *)this |= 0x40000u;
    *(_BYTE *)(v9 + 42) = 0;
    v10 = VIDMM_GLOBAL::PageInOneAllocation(
            v6,
            (__int64)v8,
            v7 != 0 ? 0 : 7,
            0,
            &v22,
            (__int64 *)a3,
            0,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10;
    if ( v22 )
    {
      v12 = -1073741267;
    }
    else
    {
      v12 = v10;
      if ( v10 >= 0 )
      {
        v13 = *(_QWORD *)v9;
        v23 = (unsigned int)Feature_CommitPagetableInstrumentation__private_featureState;
        if ( (Feature_CommitPagetableInstrumentation__private_featureState & 0x10) == 0 )
        {
          LODWORD(v23) = Feature_CommitPagetableInstrumentation__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor,
            Feature_CommitPagetableInstrumentation__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v23,
            3,
            (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor);
        }
        WdLogSingleEntry2(4LL, (__int64)v8, v9);
        WdLogGlobalForLineNumber = 16561;
        if ( *((_QWORD *)this + 2) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 104LL) & 0x1000) == 0 )
          {
            goto LABEL_12;
          }
          v14 = *(VIDMM_RECYCLE_HEAP_MGR **)(v9 + 240);
          v15 = *(struct VIDMM_HEAP_ALLOC **)(v9 + 248);
          v16 = *(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)v14 + 104LL);
          if ( v16 == VIDMM_RECYCLE_HEAP_MGR::GetBackingAddress )
          {
            BackingAddress = VIDMM_RECYCLE_HEAP_MGR::GetBackingAddress(v14, v15);
LABEL_11:
            *(_QWORD *)(v13 + 72) = BackingAddress;
LABEL_12:
            v12 = v11;
            if ( (byte_140082244 & 0x10) != 0 )
            {
              v19 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v13 + 64));
              LODWORD(v21) = v19;
              McTemplateK0pqx_EtwWriteTransfer(v19, &EventCommitPageTable, v20, v8, v21, *(_QWORD *)(v13 + 72));
              v12 = v11;
            }
            goto LABEL_14;
          }
        }
        else
        {
          g_DxgMmsBugcheckExportIndex = 1;
          v16 = (__int64 (__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))WdLogSingleEntry5(
                                                                                               0LL,
                                                                                               270LL,
                                                                                               70LL,
                                                                                               v6,
                                                                                               (__int64)this,
                                                                                               v11);
          WdLogGlobalForLineNumber = 195;
        }
        BackingAddress = v16(v14, v15);
        goto LABEL_11;
      }
    }
LABEL_14:
    *(_DWORD *)this &= ~0x40000u;
    return v12;
  }
  return v3;
}
