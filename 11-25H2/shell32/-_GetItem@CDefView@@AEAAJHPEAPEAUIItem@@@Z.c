/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18014E334
 * Callers:
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802E6960 (-GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x1802EF210 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDefView::_GetItem(CDefView *this, __int64 a2, struct IItem **a3)
{
  CListViewHost *v3; // rcx
  __int64 (__fastcall *v4)(CListViewHost *, __int64, struct IItem **); // rax

  v3 = (CListViewHost *)*((_QWORD *)this + 162);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CListViewHost *, __int64, struct IItem **))(*(_QWORD *)v3 + 264LL);
    if ( (char *)v4 == (char *)CListViewHost::_GetItem )
    {
      return CListViewHost::_GetItem(v3, a2, a3);
    }
    else if ( (char *)v4 == (char *)CListViewHost::GetItem )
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
    return -2147467259;
  }
}
