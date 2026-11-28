/*
 * XREFs of ??1CShellDispatch@@MEAA@XZ @ 0x18055B818
 * Callers:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18055B8A0 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellDispatch::~CShellDispatch(CShellDispatch *this)
{
  *(_QWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_QWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
}
