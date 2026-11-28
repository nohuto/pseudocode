/*
 * XREFs of ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180079B40
 * Callers:
 *     IsFilteredByProperty @ 0x180079440 (IsFilteredByProperty.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1802E0D54 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 * Callees:
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180024DE8 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x180191474 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x1801D3E6C (-FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetFilterFromIDList(
        const ITEMIDLIST *a1,
        const struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  const struct _tagpropertykey *v6; // r8
  struct IFilterCondition **v7; // rbx
  struct IFilterCondition *v8; // rcx
  struct IFilterCondition **v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v9 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, &v9, &v10) >= 0 )
  {
    v11 = 0;
    v6 = a2;
    v7 = v9;
    if ( FindFilterIndex(v9, v10, v6, &v11) >= 0 )
    {
      v8 = v7[v11];
      *a3 = v8;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    FreeFilterArray(v7, v10);
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
