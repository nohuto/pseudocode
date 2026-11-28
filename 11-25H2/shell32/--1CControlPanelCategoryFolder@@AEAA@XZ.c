/*
 * XREFs of ??1CControlPanelCategoryFolder@@AEAA@XZ @ 0x180114E58
 * Callers:
 *     CControlPanelCategory_CreateInstance @ 0x180114CF0 (CControlPanelCategory_CreateInstance.c)
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x180114E10 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelCategoryFolder::~CControlPanelCategoryFolder(CControlPanelCategoryFolder *this)
{
  *(_QWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  ILFree(*((LPITEMIDLIST *)this + 6));
}
