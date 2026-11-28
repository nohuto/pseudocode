/*
 * XREFs of ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x18052DFCC
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x18052EE60 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x18052EF24 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180042C64 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x18052E140 (-RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ModifyOrRemoveFilterHelper(struct _ITEMIDLIST_ABSOLUTE *a1, __int64 a2, HDPA *a3, LPCITEMIDLIST *a4)
{
  ITEMIDLIST *v5; // rdi
  HRESULT v7; // ebx
  int i; // esi
  int v9; // ecx
  __int64 (__fastcall *v10)(void *, PVOID, LPITEMIDLIST *); // rbx
  PVOID Ptr; // rax
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPITEMIDLIST v14; // [rsp+38h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF

  v5 = 0LL;
  *a4 = 0LL;
  pidl = 0LL;
  v7 = RebuildMatchedFilterIDList(a1);
  if ( v7 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      v9 = *a3 ? *(_DWORD *)*a3 : 0;
      if ( v7 < 0 )
        break;
      if ( i >= v9 )
      {
        *a4 = pidl;
        pidl = 0LL;
        goto LABEL_15;
      }
      ppv = 0LL;
      v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
      if ( v7 >= 0 )
      {
        v14 = 0LL;
        v10 = *(__int64 (__fastcall **)(void *, PVOID, LPITEMIDLIST *))(*(_QWORD *)ppv + 184LL);
        Ptr = DPA_GetPtr(*a3, i);
        v7 = v10(ppv, Ptr, &v14);
        if ( v7 >= 0 )
          v7 = _ILCombineAndFree((LPITEMIDLIST)pidl, v14, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v5 = (ITEMIDLIST *)pidl;
LABEL_15:
    ILFree(v5);
  }
  return (unsigned int)v7;
}
