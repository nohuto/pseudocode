/*
 * XREFs of ??1CShellMenuCallbackWrapper@@EEAA@XZ
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(CShellMenuCallbackWrapper *this)
{
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
}
