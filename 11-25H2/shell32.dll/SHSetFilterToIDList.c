/*
 * XREFs of ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 * Callees:
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     memmove_0
 */

__int64 __fastcall SHSetFilterToIDList(
        const ITEMIDLIST *a1,
        struct _tagpropertykey *a2,
        IUnknown *punk,
        ITEMIDLIST **a4)
{
  __int64 v8; // r8
  struct IFilterCondition **v9; // r15
  struct _tagpropertykey *v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  unsigned int v13; // r13d
  IUnknown **v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-1Ch] BYREF
  struct IFilterCondition **v21; // [rsp+28h] [rbp-18h] BYREF
  struct IFilterCondition *v22; // [rsp+30h] [rbp-10h] BYREF

  v22 = (struct IFilterCondition *)punk;
  *a4 = 0LL;
  v19 = 0;
  v21 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, &v21, &v19) < 0 )
  {
    if ( punk )
    {
      return (unsigned int)SHAppendFiltersToIDList(a1, (struct IUnknown **)&v22, v8, a4);
    }
    else
    {
      return (unsigned int)SHILCloneFirst(a1, (struct _ITEMID_CHILD **)a4);
    }
  }
  else
  {
    v9 = v21;
    v10 = a2;
    v20 = 0;
    v11 = v19;
    if ( (int)FindFilterIndex(v21, v19, v10, &v20) < 0 )
    {
      if ( punk )
      {
        v15 = SHAppendFiltersToIDList(a1, (struct IUnknown **)&v22, v12, a4);
      }
      else
      {
        v15 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)a4);
      }
    }
    else
    {
      v13 = v20;
      v14 = (IUnknown **)&v9[v20];
      IUnknown_Set(v14, punk);
      if ( !punk )
      {
        memmove_0(v14, &v9[v13 + 1], 8LL * (v11 - v13 - 1));
        --v11;
      }
      v15 = SHCreateIDListWithFilters(a1, (struct IUnknown **)v9, v11, a4);
    }
    v16 = v15;
    FreeFilterArray(v9, v11);
  }
  return v16;
}
