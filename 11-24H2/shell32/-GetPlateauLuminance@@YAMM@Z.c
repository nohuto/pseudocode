/*
 * XREFs of ?GetPlateauLuminance@@YAMM@Z @ 0x1804F5824
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801B5A18 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     <none>
 */

float __fastcall GetPlateauLuminance(float a1)
{
  __int64 i; // rcx

  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    if ( a1 >= flt_18069AAF8[i] )
      return flt_18069AAF8[i];
  }
  return *(float *)&FLOAT_80_0;
}
