/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x18026633C
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x180267124 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803F176C (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x180525B60 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1805266F4 (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x180528850 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1805356C4 (--1CLocationContextMenu@@MEAA@XZ.c)
 *     _CManageLibraryLocationBase::QueryService_::_1_::dtor$1 @ 0x18060C1DE (_CManageLibraryLocationBase--QueryService_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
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
