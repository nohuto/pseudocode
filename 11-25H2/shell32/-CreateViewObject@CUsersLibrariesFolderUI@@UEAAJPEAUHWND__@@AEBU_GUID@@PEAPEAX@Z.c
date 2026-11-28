/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180328E90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B8040 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180328D4C (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180328DF8 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // ebx
  IID *v9; // rcx
  void **v10; // r9
  _QWORD *v12; // rcx
  CDefBackgroundMenuCB *v13; // rax
  IContextMenuCB *v14; // rsi
  const ITEMIDLIST *v15; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CDefBackgroundMenuCB *v18; // [rsp+80h] [rbp+7h]
  HKEY hKey; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = -2147467263;
  if ( _(a3, &IID_IExplorerCommandProvider) )
    return (unsigned int)CreateUsersLibrariesCommandProvider(v9, v10);
  if ( _(v9, &IID_IDropTarget) )
    return (unsigned int)CUsersLibrariesDropTarget_CreateInstance(a2, a3, a4);
  if ( _(v12, &IID_IContextMenu) )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v13 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    v18 = v13;
    if ( v13 )
      v14 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v13, *((const ITEMIDLIST **)this + 3));
    else
      v14 = 0LL;
    if ( v14 )
    {
      v15 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      memset(&pdcm.cidl, 0, 24);
      pdcm.pidlFolder = v15;
      pdcm.psf = (IShellFolder *)*((_QWORD *)this + 2);
      pdcm.aKeys = &hKey;
      pdcm.hwnd = a2;
      pdcm.pcmcb = v14;
      *(_QWORD *)&pdcm.cKeys = 1LL;
      v8 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      v8 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v8;
}
