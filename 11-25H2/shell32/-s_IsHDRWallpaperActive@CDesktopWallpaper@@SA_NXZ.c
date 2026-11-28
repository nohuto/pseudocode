/*
 * XREFs of ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18014696C
 * Callers:
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180146948 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?HasHDRMonitors@Composition@@QEAA_NXZ @ 0x180116C94 (-HasHDRMonitors@Composition@@QEAA_NXZ.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18021332C (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char CDesktopWallpaper::s_IsHDRWallpaperActive(void)
{
  char HasHDRMonitors; // bl
  Composition *v2; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v3; // [rsp+28h] [rbp-10h]

  if ( GetSystemMetrics(67) )
    return 0;
  CWallpaperRenderer::s_GetSharedComposition(&v2);
  if ( !v2 )
  {
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    return 0;
  }
  HasHDRMonitors = Composition::HasHDRMonitors(v2);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return HasHDRMonitors;
}
