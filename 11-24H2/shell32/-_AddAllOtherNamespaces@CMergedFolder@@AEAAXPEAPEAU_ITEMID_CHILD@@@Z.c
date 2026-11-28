/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18004325C
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180041100 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180042B80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1800418C4 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180043614 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1800E7968 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18018FE94 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x180233CA0 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(struct IShellFolder *this, struct _ITEMID_CHILD **a2)
{
  const struct _ITEMID_CHILD *v4; // rdx
  signed int i; // ebx
  struct _DPA *lpVtbl; // rcx
  const struct CMergedFldrNamespace *Ptr; // rax
  struct IShellFolder **v8; // r14
  CMergedFolder *v9; // rcx
  struct IShellFolder *v10; // rcx
  unsigned int *v11; // [rsp+20h] [rbp-50h]
  unsigned int *v12; // [rsp+30h] [rbp-40h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v15; // [rsp+50h] [rbp-20h] BYREF
  struct IBindCtx *v16; // [rsp+58h] [rbp-18h] BYREF

  pv = 0LL;
  v16 = 0LL;
  if ( GetRelativeNameAndParseBindCtxFromFolder(this, *a2, (unsigned __int16 **)&pv, &v16) >= 0 )
  {
    v4 = *a2;
    v15 = 0LL;
    if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, v4, 256, 256, 0LL, 0LL, &v15, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        lpVtbl = (struct _DPA *)this[12].lpVtbl;
        if ( !lpVtbl )
          break;
        Ptr = (const struct CMergedFldrNamespace *)DPA_GetPtr(lpVtbl, i);
        v8 = (struct IShellFolder **)Ptr;
        if ( !Ptr )
          break;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, Ptr, v15)
          && !CMergedFolder::_ContainsSrcID(v9, *a2, i) )
        {
          v10 = *v8;
          pidl = 0LL;
          if ( (int)ParseDisplayNameChild(
                      v10,
                      0LL,
                      v16,
                      (const unsigned __int16 *)pv,
                      v11,
                      (struct _ITEMID_CHILD **)&pidl,
                      v12) >= 0 )
          {
            CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pidl, i, 1u, a2);
            ILFree(pidl);
          }
        }
      }
    }
    ((void (__fastcall *)(struct IBindCtx *))v16->lpVtbl->Release)(v16);
    CoTaskMemFree(pv);
  }
}
