/*
 * XREFs of IsDesktopSpotlightEnabledWithVideo
 * Callers:
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char IsDesktopSpotlightEnabledWithVideo()
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  __int64 v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                     L"AnimatedWallpaperDesktopSpotlight",
                     0,
                     &v5);
  if ( BOOLWithREGSAM < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      79LL,
      (__int64)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
      (const char *)(unsigned int)BOOLWithREGSAM);
  }
  if ( IsDesktopSpotlightEnabled(v2) && v5 )
  {
    return 1;
  }
  return v0;
}
