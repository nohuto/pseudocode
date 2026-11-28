/*
 * XREFs of ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x180214568
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18018769C (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x18021469C (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802CB76C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConvertTopViewIDList(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IBindCtx *a2,
        struct _GUID *a3,
        const struct _GUID *a4)
{
  int v7; // ebx
  struct ITopViewAwareItem *v9; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v11[2]; // [rsp+40h] [rbp-30h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v9 = 0LL;
  v7 = SHBindToHandlerByIDList(a1, a2, a3, a4, (void **)&v9);
  if ( v7 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _OWORD *))(*(_QWORD *)v9 + 24LL))(v9, v11) < 0 )
    {
      if ( a2 && (int)LoadTopView(v9, (const unsigned __int16 *)a2, (struct TOPVIEWKEY *)v11) >= 0
        || (v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _OWORD *))(*(_QWORD *)v9 + 32LL))(v9, v11),
            v7 >= 0) )
      {
        punk = 0LL;
        v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _OWORD *, IUnknown **))(*(_QWORD *)v9 + 40LL))(
               v9,
               v11,
               &punk);
        if ( v7 >= 0 )
        {
          v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)a3);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
    else
    {
      v7 = SHILClone((const ITEMIDLIST *)a1, (struct _ITEMIDLIST_RELATIVE **)a3);
    }
    (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ILFree(0LL);
  return (unsigned int)v7;
}
