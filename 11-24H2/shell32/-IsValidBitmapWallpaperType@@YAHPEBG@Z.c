/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x180506DF4
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x180506D1C (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18050973C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x180506AE8 (-GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z.c)
 */

__int64 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*a1 || (int)GetGraphicFileIndexAux(a1, (LPCWSTR *)&off_180642C28, 2u) >= 0 )
    return 1;
  return v1;
}
