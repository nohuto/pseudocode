/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z
 *     ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHReplaceFilterInIDList
 */

__int64 __fastcall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int a2,
        struct _ITEMID_CHILD **a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // rdi
  int CategoryFilter; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // r12d
  const ITEMIDLIST *v14; // rcx
  const ITEMIDLIST *ID; // rax
  __int64 v16; // r8
  int v17; // eax
  struct IFilterCondition *v18; // rbx
  const ITEMIDLIST *v19; // rax
  __int64 v20; // r9
  LPITEMIDLIST v21; // r12
  ITEMIDLIST *v22; // rax
  ITEMIDLIST *v23; // r14
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v26; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition *v27; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0LL;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v27 = 0LL;
  CategoryFilter = CCategoryEnum::GetCategoryFilter((HDPA *)this + 2, a2, &v27);
  if ( CategoryFilter >= 0 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
    v28 = 0LL;
    v11 = (**v10)(v10, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v28);
    pidl = 0LL;
    if ( v11 >= 0 )
    {
      CCategoryEnum::_GetPropertyStore((HDPA *)this, a2, (struct IPropertyStore **)&pidl);
      v12 = *((unsigned int *)this + 24);
      v26 = 0LL;
      CategoryFilter = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, __int64, LPITEMIDLIST, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v28 + 160LL))(
                         v28,
                         v27,
                         v12,
                         pidl,
                         &v26);
      if ( CategoryFilter >= 0 )
      {
        if ( a4
          && (CategoryFilter = SHILCombine(*((const ITEMIDLIST **)this + 16), (const ITEMIDLIST *)v26, a4),
              CategoryFilter < 0)
          || !a3 )
        {
          v4 = (ITEMIDLIST *)v26;
        }
        else
        {
          *a3 = v26;
          v26 = 0LL;
        }
        ILFree(v4);
      }
      SafeRelease<IViewSettings>((IUnknown *)&pidl);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      goto LABEL_25;
    }
    v13 = *((_DWORD *)this + 26);
    v14 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
    if ( v13 == -1 )
    {
      ID = ILFindLastID(v14);
      v17 = SHAppendFiltersToIDList(ID, (struct IUnknown **)&v27, v16, &pidl);
    }
    else
    {
      v18 = v27;
      v19 = ILFindLastID(v14);
      v17 = SHReplaceFilterInIDList(v19, v18, v13, v20, &pidl);
    }
    CategoryFilter = v17;
    if ( v17 < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v27 + 16LL))(v27);
      return (unsigned int)CategoryFilter;
    }
    v21 = pidl;
    if ( !a4 )
    {
      goto LABEL_22;
    }
    v22 = ILClone(*((LPCITEMIDLIST *)this + 16));
    v23 = v22;
    if ( v22 )
    {
      ILRemoveLastID(v22);
      CategoryFilter = SHILCombine(v23, v21, a4);
      ILFree(v23);
      if ( CategoryFilter >= 0 )
      {
LABEL_22:
        if ( a3 )
        {
          *a3 = (struct _ITEMID_CHILD *)v21;
          v21 = 0LL;
        }
      }
    }
    else
    {
      CategoryFilter = -2147024882;
    }
    ILFree(v21);
    goto LABEL_25;
  }
  return (unsigned int)CategoryFilter;
}
