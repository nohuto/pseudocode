/*
 * XREFs of IsFilteredByProperty
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 * Callees:
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsFilteredByProperty(const ITEMIDLIST *a1, __int64 a2, struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *ID; // rax
  void (*v7)(void); // rax
  struct IFilterCondition *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0LL;
  if ( a2 )
  {
    if ( (int)_GetPropertyFilterFromIDList(a1, a3, 0LL, &v8) < 0 )
    {
      return v3;
    }
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    goto LABEL_5;
  }
  ID = ILFindLastID(a1);
  if ( (int)SHGetFilterFromIDList(ID, a3, &v8) >= 0 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_5:
    v3 = 1;
    v7();
  }
  return v3;
}
