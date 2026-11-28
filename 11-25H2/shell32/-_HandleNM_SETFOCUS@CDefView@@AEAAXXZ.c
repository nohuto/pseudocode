/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180158FD0
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180158FA0 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18001A0B8 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180159038 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  CDefView *v2; // rax
  CDefView *v3; // rdx
  __int64 v4; // rcx

  if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
  {
    v2 = (CDefView *)*((_QWORD *)this + 76);
    v3 = this;
    v4 = *((_QWORD *)this + 80);
    if ( v2 )
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v4 + 128LL))(v4, v3);
    CDefView::_OnStateChange(this, 0);
    CDefView::_OnActivate(this, 2u);
  }
}
