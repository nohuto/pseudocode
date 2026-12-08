/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::SetAdvise(CDefView *this, int a2, int a3, struct IAdviseSink *a4)
{
  struct IAdviseSink **v8; // rdi

  if ( a2 != 1 )
  {
    return 2147745899LL;
  }
  if ( (a3 & 0xFFFFFFF9) != 0 )
  {
    return 2147942487LL;
  }
  v8 = (struct IAdviseSink **)((char *)this + 992);
  if ( a4 != *((struct IAdviseSink **)this + 124) )
  {
    SafeRelease<IViewSettings>((IUnknown *)this + 124);
    *v8 = a4;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
    }
  }
  if ( *v8 )
  {
    *((_DWORD *)this + 250) = 1;
    *((_DWORD *)this + 251) = a3;
    if ( (a3 & 2) != 0 )
    {
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 80), 1u);
    }
  }
  else
  {
    *((_DWORD *)this + 251) = 0;
    *((_DWORD *)this + 250) = 0;
  }
  return 0LL;
}
