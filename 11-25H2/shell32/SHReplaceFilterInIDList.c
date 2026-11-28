/*
 * XREFs of SHReplaceFilterInIDList @ 0x1802D6654
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D604C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180021B58 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18018A784 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1802D5780 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z @ 0x1802D5850 (-SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHReplaceFilterInIDList(
        const ITEMIDLIST *a1,
        struct IFilterCondition *a2,
        unsigned int a3,
        __int64 a4,
        struct _ITEMID_CHILD **a5)
{
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // r8
  struct IFilterCondition **v10; // rdi
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  struct IFilterCondition **v14; // [rsp+28h] [rbp-40h] BYREF
  struct IFilterCondition *v15; // [rsp+30h] [rbp-38h] BYREF

  v15 = a2;
  v13 = 0;
  v14 = 0LL;
  *a5 = 0LL;
  v7 = a3;
  v8 = SHGetFiltersFromIDList(a1, &v14, &v13);
  if ( v8 >= 0 )
  {
    v10 = v14;
    if ( (unsigned int)v7 >= v13 )
    {
      v11 = SHAppendFiltersToIDList(a1, &v15, v9, a5);
    }
    else
    {
      SafeRelease<IViewSettings>((__int64 *)&v14[v7]);
      v8 = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, __int64))a2)(
             a2,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             (__int64)&v10[v7]);
      if ( v8 < 0 )
      {
LABEL_7:
        FreeFilterArray(v10, v13);
        return (unsigned int)v8;
      }
      v11 = SHCreateIDListWithFilters(a1, (struct IUnknown **)v10, (int)v7 + 1, (ITEMIDLIST **)a5);
    }
    v8 = v11;
    goto LABEL_7;
  }
  return (unsigned int)v8;
}
