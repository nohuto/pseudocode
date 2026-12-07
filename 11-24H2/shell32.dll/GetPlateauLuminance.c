/*
 * XREFs of ?GetPlateauLuminance@@YAMM@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     <none>
 */

float __fastcall GetPlateauLuminance(float a1)
{
  __int64 i; // rcx

  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    if ( a1 >= flt_18069AAF8[i] )
    {
      return flt_18069AAF8[i];
    }
  }
  return *(float *)&FLOAT_80_0;
}
