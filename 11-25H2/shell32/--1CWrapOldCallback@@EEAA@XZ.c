/*
 * XREFs of ??1CWrapOldCallback@@EEAA@XZ @ 0x180308C80
 * Callers:
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180308D4C (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWrapOldCallback::~CWrapOldCallback(CWrapOldCallback *this)
{
  *(_QWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 16LL))(*((_QWORD *)this + 13));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
