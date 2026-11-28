/*
 * XREFs of ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E2CE4
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x18030AC90 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18009AD48 (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B8040 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT v9; // edi
  CDefBackgroundMenuCB *v10; // rax
  const struct _GUID *v11; // rdx
  IContextMenuCB *v12; // rbx
  IShellFolder *v14; // [rsp+28h] [rbp-49h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF

  lpVtbl = a1->lpVtbl;
  v14 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolder **))lpVtbl->QueryInterface)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v14);
  if ( v9 >= 0 )
  {
    v10 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    if ( v10 )
      v12 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v10, a2);
    else
      v12 = 0LL;
    if ( v12 )
    {
      memset(&pdcm.cidl, 0, 40);
      pdcm.psf = v14;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v12;
      pdcm.pidlFolder = a2;
      v9 = SetAssociationInfoForBackgroundMenu(a2, v11, (void **)&pdcm.punkAssociationInfo);
      if ( v9 >= 0 )
      {
        v9 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
        SafeRelease<IViewSettings>((__int64 *)&pdcm.punkAssociationInfo);
      }
      ((void (__fastcall *)(IContextMenuCB *))v12->lpVtbl->Release)(v12);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__fastcall *)(IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v9;
}
