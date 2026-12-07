/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z
 */

__int64 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*a1 || (int)GetGraphicFileIndexAux(a1, (LPCWSTR *)&off_180642C28, 2u) >= 0 )
  {
    return 1;
  }
  return v1;
}
