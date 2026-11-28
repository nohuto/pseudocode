/*
 * XREFs of IsFilteredByProperty @ 0x180093D1C
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x180093A70 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802EAD10 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x180479F24 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180094420 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1802F61A4 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFilteredByProperty(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        __int64 a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  void (*v7)(void); // rax
  struct IFilterCondition *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0LL;
  if ( a2 )
  {
    if ( _GetPropertyFilterFromIDList(a1, a3, 0LL, &v8) < 0 )
      return v3;
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    goto LABEL_5;
  }
  ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a1);
  if ( SHGetFilterFromIDList(ID, a3, &v8) >= 0 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_5:
    v3 = 1;
    v7();
  }
  return v3;
}
