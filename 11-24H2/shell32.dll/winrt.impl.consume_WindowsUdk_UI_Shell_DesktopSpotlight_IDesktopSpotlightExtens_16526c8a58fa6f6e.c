/*
 * XREFs of ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@I@Z
 * Callers:
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
        __int64 **a1,
        _QWORD *a2,
        unsigned int a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  _QWORD *result; // rax
  signed int v8; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  _QWORD *v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD **))(v5 + 80))(v3, a3, &v11);
  winrt::check_hresult(&v8, v6, &v9);
  result = a2;
  *a2 = v11;
  return result;
}
