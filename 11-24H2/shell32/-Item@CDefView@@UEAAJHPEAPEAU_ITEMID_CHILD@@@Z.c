/*
 * XREFs of ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18006BA40
 * Callers:
 *     ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z @ 0x1802E1750 (-GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x18006BC70 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::Item(CDefView *this, __int64 a2, struct _ITEMID_CHILD **a3)
{
  __int64 v5; // rcx
  CListViewHost *v6; // r9
  int (*v7)(CListViewHost *__hidden, unsigned int, struct IItem **); // rax
  int Item; // eax
  signed int v9; // ebx
  struct IItem *v10; // rax
  const ITEMIDLIST *v11; // rax
  struct _ITEMID_CHILD *v12; // rax
  struct IItem *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v6 = (CListViewHost *)*((_QWORD *)this + 161);
  if ( v6 )
  {
    v7 = *(int (**)(CListViewHost *__hidden, unsigned int, struct IItem **))(*(_QWORD *)v6 + 264LL);
    if ( v7 == CListViewHost::_GetItem )
    {
      Item = CListViewHost::_GetItem(v6, a2, &v14);
    }
    else if ( (char *)v7 == (char *)CListViewHost::GetItem )
    {
      Item = CListViewHost::GetItem(v6, a2, &v14);
    }
    else
    {
      Item = ((__int64 (__fastcall *)(CListViewHost *, __int64, struct IItem **))v7)(v6, a2, &v14);
    }
    v9 = Item;
    if ( Item >= 0 )
      v9 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)v14 + 72LL))(
             v14,
             &unk_18065D278,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             &v15);
    v5 = v15;
    v10 = v14;
  }
  else
  {
    v10 = 0LL;
    v14 = 0LL;
    v9 = -2147467259;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v10 + 16LL))(v10);
    v5 = v15;
  }
  if ( v9 >= 0 )
  {
    v11 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v12 = (struct _ITEMID_CHILD *)ILCloneFirst(v11);
    *a3 = v12;
    v9 = v12 == 0LL ? 0x8007000E : 0;
    v5 = v15;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v9;
}
