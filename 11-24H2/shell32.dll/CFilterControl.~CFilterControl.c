/*
 * XREFs of ??1CFilterControl@@EEAA@XZ
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 17);
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
