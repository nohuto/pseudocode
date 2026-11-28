/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801ACC80
 * Callers:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x180142FD0 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1802209A8 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x180308C80 (--1CWrapOldCallback@@EEAA@XZ.c)
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180308D10 (--_ECBaseShellFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1803B0530 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803C9F34 (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803CA4E8 (--1CTasksFolderCallback@@EEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x1803E8B84 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1803F329C (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x180407768 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x18042725C (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x18042D35C (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x180455FAC (--_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1804C3F30 (--1CNetFolderViewCB@@EEAA@XZ.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x180601537 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     _CControlPanelFolder::CreateViewObject_::_1_::dtor$1 @ 0x180607606 (_CControlPanelFolder--CreateViewObject_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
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
