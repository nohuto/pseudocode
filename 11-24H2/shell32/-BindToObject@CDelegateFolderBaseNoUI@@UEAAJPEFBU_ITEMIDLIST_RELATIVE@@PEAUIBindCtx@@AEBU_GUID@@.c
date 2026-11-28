/*
 * XREFs of ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18053A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18053A880 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLI.c)
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18053AECC (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::BindToObject(
        CDelegateFolderBaseNoUI *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rsi
  const struct _ITEMIDLIST_RELATIVE *v10; // r15
  __int64 v11; // rax
  int v13; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = (const struct _ITEMIDLIST_RELATIVE *)ILGetNext(a2);
  if ( (unsigned int)ILIsEmpty(v10) )
  {
    v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyBag.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyBag.Data1 )
      v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyBag.Data4;
    if ( v11 )
      return (unsigned int)CDelegateFolderBaseNoUI::_CreateAndInit(
                             (CDelegateFolderBaseNoUI *)((char *)this - 8),
                             (const struct _ITEMID_CHILD *)a2,
                             a3,
                             a4,
                             v5);
    else
      return (unsigned int)CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(a2, a4, v5);
  }
  else
  {
    pidl = 0LL;
    v13 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pidl);
    if ( v13 >= 0 )
    {
      a5 = 0LL;
      v13 = CDelegateFolderBaseNoUI::_CreateAndInit(
              (CDelegateFolderBaseNoUI *)((char *)this - 8),
              (const struct _ITEMID_CHILD *)pidl,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              (void **)&a5);
      if ( v13 >= 0 )
      {
        v13 = (*((__int64 (__fastcall **)(void **, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))*a5
               + 5))(
                a5,
                v10,
                a3,
                a4,
                v5);
        (*((void (__fastcall **)(void **))*a5 + 2))(a5);
      }
      ILFree(pidl);
    }
  }
  return (unsigned int)v13;
}
