/*
 * XREFs of ??1CLocationContextMenu@@MEAA@XZ @ 0x180525104
 * Callers:
 *     ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x1805251A0 (--_GCLocationContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
