/*
 * XREFs of ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 * Callers:
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetChildId(CDefView *this, __int64 a2, struct IChildId **a3)
{
  CListViewHost *v4; // rcx
  __int64 (__fastcall *v5)(CListViewHost *, unsigned int, struct IItem **); // rax
  int Item; // eax
  unsigned int v7; // ebx
  struct IItem *v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v4 = (CListViewHost *)*((_QWORD *)this + 162);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CListViewHost *, unsigned int, struct IItem **))(*(_QWORD *)v4 + 264LL);
    if ( v5 == CListViewHost::_GetItem )
    {
      Item = CListViewHost::_GetItem(v4, a2, &v9);
    }
    else if ( v5 == CListViewHost::GetItem )
    {
      Item = CListViewHost::GetItem(v4, a2, &v9);
    }
    else
    {
      Item = v5(v4, a2, &v9);
    }
    v7 = Item;
    v4 = v9;
    if ( Item >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IChildId **))(*(_QWORD *)v9 + 72LL))(
             v9,
             &unk_18065D278,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
      v4 = v9;
    }
  }
  else
  {
    v9 = 0LL;
    v7 = -2147467259;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(CListViewHost *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v7;
}
