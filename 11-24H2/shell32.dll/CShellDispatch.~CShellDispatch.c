/*
 * XREFs of ??1CShellDispatch@@MEAA@XZ
 * Callers:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellDispatch::~CShellDispatch(CShellDispatch *this)
{
  *(_QWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_QWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 7);
}
