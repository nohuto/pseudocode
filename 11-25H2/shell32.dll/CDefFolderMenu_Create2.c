/*
 * XREFs of CDefFolderMenu_Create2
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     SHELL32_CDefFolderMenu_Create2
 * Callees:
 *     ??0CContextMenuCBImpl@@QEAA@P6AJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHELL32_CDefFolderMenu_Create2Ex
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
