/*
 * XREFs of ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ResultsWrapIContextMenus(
        struct IContextMenuVtbl *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // edi
  struct IContextMenu *v8; // rax
  struct IContextMenu *v9; // rbx
  struct IUnknown *v11; // [rsp+20h] [rbp-48h] BYREF
  struct IContextMenu *v12[2]; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0LL;
  v11 = 0LL;
  v12[0] = a2;
  v12[1] = a3;
  v7 = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v12, (__int64)a2, (__int64)a3, &v11);
  if ( v7 >= 0 )
  {
    v8 = (struct IContextMenu *)operator new(0x90uLL);
    v9 = v8;
    v12[0] = v8;
    if ( v8 )
    {
      CContextMenuForwarder::CContextMenuForwarder((CContextMenuForwarder *)v8, v11);
      v9->lpVtbl = (struct IContextMenuVtbl *)&CResultsMenuWrap::`vftable'{for `IContextMenu3'};
      v9[1].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
      v9[2].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
      v9[3].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
      v9[4].lpVtbl = (struct IContextMenuVtbl *)&CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
      v9[5].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
      v9[6].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
      v9[17].lpVtbl = a1;
      (*((void (__fastcall **)(struct IContextMenuVtbl *))a1->QueryInterface + 1))(a1);
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v7 = ((__int64 (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
             v9,
             a4,
             a5);
      ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
    }
    else
    {
      v7 = -2147024882;
    }
    ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v7;
}
