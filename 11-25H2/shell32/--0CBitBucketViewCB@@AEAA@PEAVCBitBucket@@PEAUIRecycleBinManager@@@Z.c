/*
 * XREFs of ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x1803E885C
 * Callers:
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803E9390 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
CBitBucketViewCB *__fastcall CBitBucketViewCB::CBitBucketViewCB(
        CBitBucketViewCB *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 11));
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 8LL))(*((_QWORD *)this + 13));
  return this;
}
