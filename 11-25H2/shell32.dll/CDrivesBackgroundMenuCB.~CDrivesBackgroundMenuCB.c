/*
 * XREFs of ??1CDrivesBackgroundMenuCB@@EEAA@XZ
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(CDrivesBackgroundMenuCB *this)
{
  *(_QWORD *)this = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
}
