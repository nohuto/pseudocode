/*
 * XREFs of ??1CCommonPlacesViewCB@@EEAA@XZ
 * Callers:
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 */

void __fastcall CCommonPlacesViewCB::~CCommonPlacesViewCB(CCommonPlacesViewCB *this)
{
  *(_QWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
