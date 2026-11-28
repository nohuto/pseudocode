/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x18019ED50
 * Callers:
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x1801C5ADC (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x1801CD1A0 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x18040DC48 (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18040DCBC (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18040EBFC (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x18040ECAC (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
