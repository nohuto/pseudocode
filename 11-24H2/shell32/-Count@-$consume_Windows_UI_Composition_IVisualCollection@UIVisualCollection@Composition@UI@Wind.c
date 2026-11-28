/*
 * XREFs of ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E26F0
 * Callers:
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800E18D4 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DF718 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     IsDesktopSpotlightUDKEnabled @ 0x18020C8A4 (IsDesktopSpotlightUDKEnabled.c)
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x180220538 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804ED930 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x1804EF390 (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x1804EF864 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804F0AA4 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029CB54 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(
        __int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = *a1;
  v6 = 0;
  v4 = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 48LL))(v1, &v6);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2, &v4);
  return v6;
}
