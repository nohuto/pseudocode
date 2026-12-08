/*
 * XREFs of ??1CIncludeInLibraryContextMenu@@EEAA@XZ
 * Callers:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(CIncludeInLibraryContextMenu *this)
{
  *(_QWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IViewSettings>((IUnknown *)this + 6);
  SafeRelease<IUpdatableItemSet>((CPropertyValue **)this + 7);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
