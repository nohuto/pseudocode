/*
 * XREFs of ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 * Callers:
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 */

void __fastcall _IsSpotlightEnabled(bool *a1, bool *a2)
{
  *a1 = 0;
  if ( a2 )
  {
    *a2 = 0;
  }
  *a1 = IsDesktopSpotlightEnabled((__int64)a1);
  if ( a2 )
  {
    *a2 = 1;
  }
}
