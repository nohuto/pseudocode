/*
 * XREFs of ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x1800E9E30
 * Callers:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x1805161B0 (--_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800E9E90 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(CIncludeInLibraryContextMenu *this)
{
  *(_QWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  SafeRelease<IUpdatableItemSet>((char *)this + 56);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
