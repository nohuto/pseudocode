/*
 * XREFs of ??1CNetFolderViewCB@@EEAA@XZ
 * Callers:
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNetFolderViewCB::~CNetFolderViewCB(CNetFolderViewCB *this)
{
  *(_QWORD *)this = &CNetFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CNetFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
