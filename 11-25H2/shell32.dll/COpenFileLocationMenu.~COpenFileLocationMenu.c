/*
 * XREFs of ??1COpenFileLocationMenu@@EEAA@XZ
 * Callers:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenFileLocationMenu::~COpenFileLocationMenu(COpenFileLocationMenu *this)
{
  *(_QWORD *)this = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IViewSettings>((IUnknown *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
