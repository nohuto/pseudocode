/*
 * XREFs of ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180429CD0
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804288B0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x180426D48 (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180544CF4 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ResultsWrapIContextMenus(
        struct IContextMenuVtbl *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ContextMenuOnContextMenuArrayNoDuplicateVerbs; // edi
  struct IContextMenu *v8; // rax
  struct IContextMenu *v9; // rbx
  struct IContextMenu *v11[2]; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0LL;
  v11[0] = a2;
  v11[1] = a3;
  ContextMenuOnContextMenuArrayNoDuplicateVerbs = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v11);
  if ( ContextMenuOnContextMenuArrayNoDuplicateVerbs >= 0 )
  {
    v8 = (struct IContextMenu *)operator new(0x90uLL);
    v9 = v8;
    v11[0] = v8;
    if ( v8 )
    {
      CContextMenuForwarder::CContextMenuForwarder((CContextMenuForwarder *)v8, 0LL);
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
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = ((__int64 (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
                                                        v9,
                                                        a4,
                                                        a5);
      ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
    }
    else
    {
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = -2147024882;
    }
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
  }
  return (unsigned int)ContextMenuOnContextMenuArrayNoDuplicateVerbs;
}
