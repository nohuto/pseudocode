/*
 * XREFs of ??1CShortcut@@EEAA@XZ @ 0x1805544A8
 * Callers:
 *     ??_GCShortcut@@EEAAPEAXI@Z @ 0x180554520 (--_GCShortcut@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CShortcut::~CShortcut(CShortcut *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_QWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
}
