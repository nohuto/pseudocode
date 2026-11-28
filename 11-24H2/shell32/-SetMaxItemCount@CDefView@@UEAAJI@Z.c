/*
 * XREFs of ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x1802E8F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180228EE4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::SetMaxItemCount(CDefView *this, int a2, __int64 a3)
{
  bool v3; // zf

  if ( a2 != *((_DWORD *)this + 235) )
  {
    v3 = *((_DWORD *)this + 172) == 0;
    *((_DWORD *)this + 235) = a2;
    if ( v3 )
      CDefView::_RefreshView((__int64)this - 304, 0, a3);
  }
  return 0LL;
}
