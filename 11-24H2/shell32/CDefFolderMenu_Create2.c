/*
 * XREFs of CDefFolderMenu_Create2 @ 0x180274B20
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801294C0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A0080 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     SHELL32_CDefFolderMenu_Create2 @ 0x180303960 (SHELL32_CDefFolderMenu_Create2.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801B1570 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     ??0CContextMenuCBImpl@@QEAA@P6AJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z@Z @ 0x180269294 (--0CContextMenuCBImpl@@QEAA@P6AJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  CContextMenuCBImpl *v13; // rax
  IContextMenuCB *v14; // rax
  IContextMenuCB *v15; // rdi
  HRESULT v16; // ebx

  v13 = (CContextMenuCBImpl *)operator new(0x18uLL);
  if ( v13 && (v14 = (IContextMenuCB *)CContextMenuCBImpl::CContextMenuCBImpl(v13, pfn), (v15 = v14) != 0LL) )
  {
    v16 = SHELL32_CDefFolderMenu_Create2Ex(pidlFolder, hwnd, cidl, apidl, psf, v14, nKeys, ahkeys, (void **)ppcm);
    ((void (__fastcall *)(IContextMenuCB *))v15->lpVtbl->Release)(v15);
  }
  else
  {
    v16 = -2147024882;
    *ppcm = 0LL;
  }
  return v16;
}
