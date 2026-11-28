/*
 * XREFs of ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1802F61A4
 * Callers:
 *     IsFilteredByProperty @ 0x180093D1C (IsFilteredByProperty.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1802E655C (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180447C54 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     SHSetPropertyFilter @ 0x18053F8CC (SHSetPropertyFilter.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetPropertyFilterFromIDList(
        const ITEMIDLIST *a1,
        const struct _tagpropertykey *a2,
        unsigned int *a3,
        struct IFilterCondition **a4)
{
  int v7; // ebx
  int v8; // edi
  unsigned int v9; // r12d
  const ITEMIDLIST *v10; // rcx
  struct IFilterCondition *v11; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-50h] BYREF
  struct IFilterCondition *v14; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+50h] [rbp-30h] BYREF
  GUID rguid2; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+68h] [rbp-18h]

  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  pidl = 0LL;
  v7 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) )
    {
      if ( !v8 )
      {
        ppv = 0LL;
        ppidlLast = 0LL;
        v7 = SHBindToParent(v10, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
        if ( v7 >= 0 )
        {
          v17 = 0;
          v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v17);
          if ( v7 >= 0 && v17 == 2 )
          {
            v14 = 0LL;
            v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   ppidlLast,
                   0LL,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v14);
            if ( v7 >= 0 )
            {
              v19 = 0;
              rguid2 = 0LL;
              if ( (*(int (__fastcall **)(struct IFilterCondition *, GUID *))(*(_QWORD *)v14 + 80LL))(v14, &rguid2) >= 0
                && a2->pid == v19
                && IsEqualGUID(&a2->fmtid, &rguid2) )
              {
                v8 = 1;
                if ( a3 )
                  *a3 = v9;
                if ( a4 )
                {
                  v11 = v14;
                  *a4 = v14;
                  (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 8LL))(v11);
                }
              }
              else
              {
                v8 = 0;
              }
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ILRemoveLastID(pidl);
        ++v9;
        if ( v7 >= 0 )
          continue;
      }
      if ( v7 < 0 )
        goto LABEL_27;
      break;
    }
    if ( !v8 )
      v7 = -2147467259;
LABEL_27:
    ILFree(pidl);
  }
  return (unsigned int)v7;
}
