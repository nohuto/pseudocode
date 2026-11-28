/*
 * XREFs of ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803C2648
 * Callers:
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803C270C (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTasksFolderCallback::~CTasksFolderCallback(CTasksFolderCallback *this)
{
  *(_QWORD *)this = &CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
