/*
 * XREFs of ??1CWaitForNavigateComplete@@QEAA@XZ @ 0x180422624
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180422F20 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 *     _CNavigateAndSelectAsync::_NavAndSelect_::_1_::dtor$0 @ 0x1805F0FBD (_CNavigateAndSelectAsync--_NavAndSelect_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWaitForNavigateComplete::~CWaitForNavigateComplete(CWaitForNavigateComplete *this)
{
  void *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CWaitForNavigateComplete::`vftable'{for `DWebBrowserEvents'};
  *((_QWORD *)this + 1) = &CWaitForNavigateComplete::`vftable'{for `IExplorerBrowserEvents'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
