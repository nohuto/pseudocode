/*
 * XREFs of ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyDisconnectedPageTables@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@II_K1PEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     __security_check_cookie
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall VIDMM_PAGE_TABLE::DestroyPageTable(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        unsigned __int64 a3)
{
  VIDMM_GLOBAL *v6; // rdi
  PRKPROCESS *v7; // rcx
  struct VIDMM_GLOBAL_ALLOC *v8; // r8
  void *v9; // rcx
  void *v10; // rcx
  unsigned __int8 v11; // [rsp+30h] [rbp-58h]
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-50h] BYREF

  if ( (Feature_CommitPagetableInstrumentation__private_featureState & 0x10) == 0 )
  {
    v11 = Feature_CommitPagetableInstrumentation__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor,
      Feature_CommitPagetableInstrumentation__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v11,
      3,
      (__int64)&Feature_CommitPagetableInstrumentation__private_descriptor);
  }
  WdLogSingleEntry3(4LL, (__int64)this, *((_QWORD *)this + 3), *((_QWORD *)this + 2));
  v6 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
  WdLogGlobalForLineNumber = 5339;
  VIDMM_PAGE_TABLE::EvictPageTable(this, a2, a3, 1);
  if ( *((_QWORD *)this + 3) )
  {
    v7 = (PRKPROCESS *)*((_QWORD *)a2 + 12);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*v7, &ApcState);
    VIDMM_GLOBAL::CloseOneAllocation(
      v6,
      *((struct VIDMM_ALLOC **)this + 3),
      0LL,
      0,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
      0LL);
    KeUnstackDetachProcess(&ApcState);
    *((_QWORD *)this + 3) = 0LL;
  }
  v8 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation(v6, 0LL, v8, 0);
    *((_QWORD *)this + 2) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 4);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 4) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 5);
  if ( v10 )
  {
    operator delete(v10);
    *((_QWORD *)this + 5) = 0LL;
  }
  operator delete(this);
}
