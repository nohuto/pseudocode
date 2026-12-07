/*
 * XREFs of ??1CBitBucketViewCB@@EEAA@XZ
 * Callers:
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ?Release@CBitBucket@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBitBucketViewCB::~CBitBucketViewCB(CBitBucketViewCB *this)
{
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(*((CBitBucket **)this + 11));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 16LL))(*((_QWORD *)this + 13));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
