/*
 * XREFs of ??1CLayoutFolderCB@@MEAA@XZ @ 0x18042D35C
 * Callers:
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x18042D4CC (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800D7F80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutFolderCB::~CLayoutFolderCB(CLayoutFolderCB *this)
{
  *(_QWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 14));
  SysFreeString(*((BSTR *)this + 13));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
