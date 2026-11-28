/*
 * XREFs of ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z @ 0x180155118
 * Callers:
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x180155084 (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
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
    v1 = CompareStringOrdinal(lpString1, -1, off_18060A670[i], -1, 1) == 2;
  }
  return v1;
}
