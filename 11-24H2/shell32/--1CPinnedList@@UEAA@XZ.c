/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x1801A5250
 * Callers:
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x1801CBC5C (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x1801D30A8 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x1804057BC (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18040583C (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18040677C (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x18040682C (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(CPinnedList *this)
{
  __int64 v2; // rcx

  ILFree(*((LPITEMIDLIST *)this + 12));
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
}
