/*
 * XREFs of ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1805172AC
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1801BEAC8 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051940C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x180516F68 (-GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z.c)
 */

__int64 __fastcall IsValidWallpaperType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*a1 || (int)GetGraphicFileIndexAux(a1, (LPCWSTR *)&off_18065A2C0, 6u) >= 0 )
    return 1;
  return v1;
}
