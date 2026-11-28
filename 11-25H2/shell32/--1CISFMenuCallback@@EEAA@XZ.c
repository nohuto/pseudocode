/*
 * XREFs of ??1CISFMenuCallback@@EEAA@XZ @ 0x180586480
 * Callers:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x1805864F0 (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CISFMenuCallback::~CISFMenuCallback(CISFMenuCallback *this)
{
  *(_QWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 6));
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
