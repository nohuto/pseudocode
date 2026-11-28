/*
 * XREFs of ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z @ 0x18014E5B8
 * Callers:
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x18014E524 (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFileSource::s_ExtensionIsWallpaperFile(LPCWCH lpString1)
{
  bool v1; // bl
  unsigned __int64 i; // rdi

  v1 = 0;
  for ( i = 0LL; i < 23; ++i )
  {
    if ( v1 )
      break;
    v1 = CompareStringOrdinal(lpString1, -1, off_180621110[i], -1, 1) == 2;
  }
  return v1;
}
