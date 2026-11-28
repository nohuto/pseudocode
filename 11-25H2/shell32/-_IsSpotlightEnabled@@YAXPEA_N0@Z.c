/*
 * XREFs of ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x1800E0AE8
 * Callers:
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180513A5C (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E0B28 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

void __fastcall _IsSpotlightEnabled(bool *a1, bool *a2)
{
  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  *a1 = IsDesktopSpotlightEnabled();
  if ( a2 )
    *a2 = 1;
}
