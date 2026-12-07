/*
 * XREFs of ?Enter@CDUIViewFrame@@UEAAJPEAUIShellSearchScope@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUIViewFrame::Enter(CDUIViewFrame *this, struct IShellSearchScope *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IShellSearchScope *))(*(_QWORD *)v2 + 88LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
