/*
 * XREFs of ?get_IsEnabled@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801815A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ @ 0x1801F331C (-IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::get_IsEnabled(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned int a4)
{
  SystemSettings::Personalization *v5; // rcx
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  *a2 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
              (const WCHAR *)L"AnimatedWallpaperDesktopSpotlight",
              a4,
              &v7) >= 0
    && v7
    && !SystemSettings::Personalization::IsAnimationPausedAtRootLevel(v5) )
  {
    *a2 = 1;
  }
  return 0LL;
}
