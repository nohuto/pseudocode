/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z
 * Callers:
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?SelectItem@CDefView@@UEAAJHK@Z
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetItem(CDefView *this, __int64 a2, struct IItem **a3)
{
  CListViewHost *v3; // rcx
  __int64 (__fastcall *v4)(CListViewHost *, unsigned int, struct IItem **); // rax

  v3 = (CListViewHost *)*((_QWORD *)this + 162);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CListViewHost *, unsigned int, struct IItem **))(*(_QWORD *)v3 + 264LL);
    if ( v4 == CListViewHost::_GetItem )
    {
      return CListViewHost::_GetItem(v3, a2, a3);
    }
    else if ( v4 == CListViewHost::GetItem )
    {
      return CListViewHost::GetItem(v3, a2, a3);
    }
    else
    {
      return v4(v3, a2, a3);
    }
  }
  else
  {
    *a3 = 0LL;
    return 2147500037LL;
  }
}
