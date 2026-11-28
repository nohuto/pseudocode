/*
 * XREFs of ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x18014E524
 * Callers:
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18014E460 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z @ 0x18014E5B8 (-s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CFileSource::s_IsItemValidWallpaper(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  bool IsWallpaperFile; // bl
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  lpVtbl = a1->lpVtbl;
  IsWallpaperFile = 0;
  v5 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v5) < 0 )
    return 1;
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v5 + 136LL))(
         v5,
         &PKEY_FileExtension,
         &pv) >= 0 )
  {
    IsWallpaperFile = CFileSource::s_ExtensionIsWallpaperFile((LPCWCH)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return IsWallpaperFile;
}
