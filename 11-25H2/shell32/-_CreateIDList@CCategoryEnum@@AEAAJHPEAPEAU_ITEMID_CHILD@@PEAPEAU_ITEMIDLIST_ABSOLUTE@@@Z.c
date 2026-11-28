/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D604C
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D4960 (-GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802D5250 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802D5420 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z @ 0x1802D4920 (-GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1802D5780 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802D6308 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x1802D6654 (SHReplaceFilterInIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const ITEMIDLIST *v13; // rcx
  const ITEMIDLIST *ID; // rax
  __int64 v15; // r8
  int v16; // eax
  struct _ITEMID_CHILD *v17; // rax
  LPITEMIDLIST v18; // r12
  ITEMIDLIST *v19; // rax
  ITEMIDLIST *v20; // r14
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v23; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition *v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v24 = 0LL;
  CategoryFilter = CCategoryEnum::GetCategoryFilter((HDPA *)this + 2, a2, &v24);
  if ( CategoryFilter >= 0 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
    v25 = 0LL;
    v11 = (**v10)(v10, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v25);
    pidl = 0LL;
    if ( v11 >= 0 )
    {
      CCategoryEnum::_GetPropertyStore(this, a2, (struct IPropertyStore **)&pidl);
      v12 = *((unsigned int *)this + 24);
      v23 = 0LL;
      CategoryFilter = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, __int64, LPITEMIDLIST, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v25 + 160LL))(
                         v25,
                         v24,
                         v12,
                         pidl,
                         &v23);
      if ( CategoryFilter >= 0 )
      {
        if ( a4
          && (CategoryFilter = SHILCombine(*((const ITEMIDLIST **)this + 16), (const ITEMIDLIST *)v23, a4),
              CategoryFilter < 0)
          || !a3 )
        {
          v4 = (ITEMIDLIST *)v23;
        }
        else
        {
          *a3 = v23;
          v23 = 0LL;
        }
        ILFree(v4);
      }
      SafeRelease<IViewSettings>((__int64 *)&pidl);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      goto LABEL_25;
    }
    v13 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
    if ( *((_DWORD *)this + 26) == -1 )
    {
      ID = ILFindLastID(v13);
      v16 = SHAppendFiltersToIDList(ID, &v24, v15, (struct _ITEMID_CHILD **)&pidl);
    }
    else
    {
      v17 = (struct _ITEMID_CHILD *)ILFindLastID(v13);
      v16 = SHReplaceFilterInIDList(v17, (struct _ITEMID_CHILD **)&pidl);
    }
    CategoryFilter = v16;
    if ( v16 < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v24 + 16LL))(v24);
      return (unsigned int)CategoryFilter;
    }
    v18 = pidl;
    if ( !a4 )
      goto LABEL_22;
    v19 = ILClone(*((LPCITEMIDLIST *)this + 16));
    v20 = v19;
    if ( v19 )
    {
      ILRemoveLastID(v19);
      CategoryFilter = SHILCombine(v20, v18, a4);
      ILFree(v20);
      if ( CategoryFilter >= 0 )
      {
LABEL_22:
        if ( a3 )
        {
          *a3 = (struct _ITEMID_CHILD *)v18;
          v18 = 0LL;
        }
      }
    }
    else
    {
      CategoryFilter = -2147024882;
    }
    ILFree(v18);
    goto LABEL_25;
  }
  return (unsigned int)CategoryFilter;
}
