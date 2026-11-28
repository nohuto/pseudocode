/*
 * XREFs of ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ @ 0x180433690
 * Callers:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1804337CC (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(
        CAppSuggestedLocationsFolderEnum *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 7) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 7)
                                                                                                  + 24LL));
  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
