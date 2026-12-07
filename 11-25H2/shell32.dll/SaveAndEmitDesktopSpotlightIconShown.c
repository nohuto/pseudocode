/*
 * XREFs of SaveAndEmitDesktopSpotlightIconShown
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     memset_0
 *     wcscmp_0
 */

char SaveAndEmitDesktopSpotlightIconShown()
{
  int v0; // eax
  int v1; // eax
  const wchar_t *v3; // [rsp+30h] [rbp-238h] BYREF
  wchar_t String1[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v3 = L"%SystemRoot%\\system32\\imageres.dll,-8205";
  memset_0(String1, 0, 0x208uLL);
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         L"SpotlightIconIdShown",
         2u,
         String1,
         0x104u) < 0
    || (v0 = wcscmp_0(String1, L"%SystemRoot%\\system32\\imageres.dll,-8205")) != 0 )
  {
    v1 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightIconIdShown",
           (BYTE *)L"%SystemRoot%\\system32\\imageres.dll,-8205");
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        70LL,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
        (const char *)(unsigned int)v1);
    }
    LOBYTE(v0) = DesktopWallpaperTelemetry::SpotlightIconIdShown<unsigned short const * &>((__int64 *)&v3);
  }
  return v0;
}
