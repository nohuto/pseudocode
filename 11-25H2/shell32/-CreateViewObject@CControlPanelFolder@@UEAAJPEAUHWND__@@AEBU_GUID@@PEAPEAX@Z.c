/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B0B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180132ABC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  const GUID *v7; // r10
  unsigned int v8; // ebx
  CBaseShellFolderViewCB *v9; // rax
  IShellFolderViewCB *v10; // rdi
  const GUID *v11; // r10
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r9
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CBaseShellFolderViewCB *v18; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    {
      ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
      return (unsigned int)-2147023673;
    }
    else
    {
      memset(&pcsfv.cbSize + 1, 0, 20);
      pcsfv.cbSize = 32;
      v9 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
      v10 = (IShellFolderViewCB *)v9;
      v18 = v9;
      if ( v9 )
      {
        CBaseShellFolderViewCB::CBaseShellFolderViewCB(v9, *(const struct _ITEMIDLIST_ABSOLUTE **)(this - 32 + 104));
        v10->lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelViewCallback::`vftable'{for `IShellFolderViewCB'};
        v10[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
        v10[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelViewCallback::`vftable'{for `IFolderViewSettings'};
        v10[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
        v10[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
        v10[5].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelViewCallback::`vftable'{for `CObjectWithSite'};
        v10[11].lpVtbl = (struct IShellFolderViewCBVtbl *)(this - 32);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(this - 32 + 24) + 8LL))(*(_QWORD *)(this - 32 + 24));
      }
      else
      {
        v10 = 0LL;
      }
      pcsfv.psfvcb = v10;
      (***(void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 8))(
        *(_QWORD *)(this - 8),
        &GUID_000214e6_0000_0000_c000_000000000046,
        &pcsfv.pshf);
      v8 = SHCreateShellFolderView(&pcsfv, a4);
      SafeRelease<IViewSettings>((__int64 *)&pcsfv.pshf);
      SafeRelease<IViewSettings>((__int64 *)&pcsfv.psfvcb);
    }
  }
  else if ( IsEqualGUID(v7, &IID_IContextMenu) )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
    memset(&pdcm.cidl, 0, 40);
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, (void **)a4);
  }
  else
  {
    if ( !IsEqualGUID(v11, &IID_IFrameLayoutDefinition) )
    {
      *v15 = 0LL;
      return (unsigned int)-2147467262;
    }
    return (unsigned int)CreateCommonFrame(v13, 4 - (unsigned int)(*(_DWORD *)(this + 88) != 0), v14, v15);
  }
  return v8;
}
