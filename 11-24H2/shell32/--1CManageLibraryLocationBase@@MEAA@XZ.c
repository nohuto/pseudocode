/*
 * XREFs of ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x1803835B0
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803834DC (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x1803836F0 (--_ECManageLibraryLocationBase@@MEAAPEAXI@Z.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x180518204 (--1CLibraryPropHandler@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CManageLibraryLocationBase::~CManageLibraryLocationBase(CManageLibraryLocationBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CManageLibraryLocationBase::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 1) = &CManageLibraryLocationBase::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CManageLibraryLocationBase::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 3) = &CManageLibraryLocationBase::`vftable'{for `CSaveLocationPropertyBag'};
  v2 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 41);
  SafeRelease<IViewSettings>((__int64 *)this + 46);
  SafeRelease<IViewSettings>((__int64 *)this + 47);
}
