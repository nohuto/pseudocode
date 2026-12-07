/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(struct IShellFolder *this, struct _ITEMID_CHILD **a2)
{
  const struct _ITEMID_CHILD *v4; // rdx
  int i; // ebx
  struct _DPA *lpVtbl; // rcx
  const struct CMergedFldrNamespace *Ptr; // rax
  struct IShellFolder **v8; // r14
  int v9; // eax
  CMergedFolder *v10; // rcx
  struct IShellFolder *v11; // rcx
  unsigned int *v12; // [rsp+20h] [rbp-50h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v15; // [rsp+50h] [rbp-20h] BYREF
  struct IBindCtx *v16; // [rsp+58h] [rbp-18h] BYREF

  pv = 0LL;
  v16 = 0LL;
  if ( (int)GetRelativeNameAndParseBindCtxFromFolder(this, (const ITEMIDLIST *)*a2, (char **)&pv, &v16) >= 0 )
  {
    v4 = *a2;
    v15 = 0LL;
    if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, v4, 256, 256, 0LL, 0LL, &v15, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        lpVtbl = (struct _DPA *)this[12].lpVtbl;
        if ( !lpVtbl )
        {
          break;
        }
        Ptr = (const struct CMergedFldrNamespace *)DPA_GetPtr(lpVtbl, i);
        v8 = (struct IShellFolder **)Ptr;
        if ( !Ptr )
        {
          break;
        }
        LOBYTE(v9) = CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, Ptr, v15);
        if ( v9 && !(unsigned int)CMergedFolder::_ContainsSrcID(v10, *a2, i) )
        {
          v11 = *v8;
          pidl = 0LL;
          if ( (int)ParseDisplayNameChild(
                      v11,
                      0LL,
                      v16,
                      (const unsigned __int16 *)pv,
                      v12,
                      (struct _ITEMID_CHILD **)&pidl) >= 0 )
          {
            CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pidl, i, 1, a2);
            ILFree(pidl);
          }
        }
      }
    }
    ((void (__fastcall *)(struct IBindCtx *))v16->lpVtbl->Release)(v16);
    CoTaskMemFree(pv);
  }
}
