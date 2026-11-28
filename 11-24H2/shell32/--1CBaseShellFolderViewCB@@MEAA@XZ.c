/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B2F80
 * Callers:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x18014B640 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180223B6C (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x180301C60 (--1CWrapOldCallback@@EEAA@XZ.c)
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180301CF0 (--_ECBaseShellFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1803A86E0 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803C2094 (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803C2648 (--1CTasksFolderCallback@@EEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x1803E0A50 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1803EAE7C (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803FF348 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x18041EDDC (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x180424EDC (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x180449F7C (--_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1804B8B70 (--1CNetFolderViewCB@@EEAA@XZ.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x1805EAC5B (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     _CControlPanelFolder::CreateViewObject_::_1_::dtor$1 @ 0x1805F07A1 (_CControlPanelFolder--CreateViewObject_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 9));
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 6);
}
