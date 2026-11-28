/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x180269A1C
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x18026A804 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803E934C (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1805155A0 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x180516134 (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x180518290 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180525104 (--1CLocationContextMenu@@MEAA@XZ.c)
 *     _CManageLibraryLocationBase::QueryService_::_1_::dtor$1 @ 0x1805F4E2C (_CManageLibraryLocationBase--QueryService_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 6));
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
