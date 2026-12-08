/*
 * XREFs of ??1CBandProxy@@EEAA@XZ
 * Callers:
 *     ??_GCBandProxy@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBandProxy::~CBandProxy(CBandProxy *this)
{
  *(_QWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_QWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  SafeRelease<IViewSettings>((IUnknown *)this + 5);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
}
