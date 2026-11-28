/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x1800EB770
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x1802F08B8 (-_PropagateOnViewChange@CDefView@@AEAAXKJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetAdvise(CDefView *this, int a2, int a3, struct IAdviseSink *a4)
{
  _QWORD *v8; // rdi

  if ( a2 != 1 )
    return 2147745899LL;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return 2147942487LL;
  v8 = (_QWORD *)((char *)this + 992);
  if ( a4 != *((struct IAdviseSink **)this + 124) )
  {
    SafeRelease<IViewSettings>((__int64 *)this + 124);
    *v8 = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  if ( *v8 )
  {
    *((_DWORD *)this + 250) = 1;
    *((_DWORD *)this + 251) = a3;
    if ( (a3 & 2) != 0 )
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 80), 1u, a3);
  }
  else
  {
    *((_DWORD *)this + 251) = 0;
    *((_DWORD *)this + 250) = 0;
  }
  return 0LL;
}
