/*
 * XREFs of ??1CResultsFolderViewCB@@EEAA@XZ @ 0x18042725C
 * Callers:
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18042741C (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CResultsFolderViewCB::~CResultsFolderViewCB(CResultsFolderViewCB *this)
{
  *(_QWORD *)this = &CResultsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CResultsFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CResultsFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
