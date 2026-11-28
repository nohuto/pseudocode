/*
 * XREFs of ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x180506D1C
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18050973C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x180506C84 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x180506DF4 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetWallpaperWithPath(char *a1, char *a2, int a3)
{
  size_t v3; // rdi
  unsigned int WallpaperDirName; // ecx

  v3 = a3;
  if ( !*(_WORD *)a1 || StrChrW((PCWSTR)a1, 0x5Cu) || StrChrW((PCWSTR)a1, 0x3Au) )
  {
    return (int)StringCchCopyW(a2, v3, a1) >= 0;
  }
  else
  {
    if ( (unsigned int)IsValidBitmapWallpaperType((const unsigned __int16 *)a1) )
      WallpaperDirName = GetWindowsDirectoryW((LPWSTR)a2, v3) == 0;
    else
      WallpaperDirName = GetWallpaperDirName((unsigned __int16 *)a2, v3);
    if ( WallpaperDirName )
      return PathCchAppend((PWSTR)a2, v3, (PCWSTR)a1) >= 0;
  }
  return WallpaperDirName;
}
