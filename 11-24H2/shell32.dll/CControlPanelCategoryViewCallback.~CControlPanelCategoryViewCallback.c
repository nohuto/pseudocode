/*
 * XREFs of ??1CControlPanelCategoryViewCallback@@EEAA@XZ
 * Callers:
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ
 */

void __fastcall CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(
        CControlPanelCategoryViewCallback *this)
{
  *(_QWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  CControlPanelCategoryFolder::Release(*((CControlPanelCategoryFolder **)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
