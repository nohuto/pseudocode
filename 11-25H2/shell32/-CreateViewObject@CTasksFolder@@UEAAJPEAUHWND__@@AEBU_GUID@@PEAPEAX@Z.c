/*
 * XREFs of ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CAC20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CTasksFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  const GUID *v6; // r9
  CBaseShellFolderViewCB *v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  HWND v10; // r8
  const IID *v11; // r9
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  CBaseShellFolderViewCB *v14; // [rsp+70h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+78h] [rbp+Fh] BYREF

  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v7 = (CBaseShellFolderViewCB *)operator new(0x58uLL);
    v14 = v7;
    v8 = (IShellFolderViewCB *)v7;
    if ( v7 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v7, this[11]);
      v8->lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
      v8[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      v8[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
      v8[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
      v8[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
      v8[5].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
    }
    else
    {
      v8 = 0LL;
    }
    pcsfv.psfvcb = v8;
    QISearch(this, &stru_18062AB60, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, a4);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.pshf);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.psfvcb);
  }
  else if ( IsEqualGUID(v6, &IID_IContextMenu) )
  {
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    memset(&pdcm.cidl, 0, 40);
    pdcm.hwnd = v10;
    pdcm.psf = (IShellFolder *)this;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, (void **)a4);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v9;
}
