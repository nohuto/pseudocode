/*
 * XREFs of ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::SetValue(
        SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *this,
        unsigned __int8 a2)
{
  int v2; // edi
  SystemSettings::Personalization *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( SystemSettings::Personalization::IsSpotlightEnabled(this) )
  {
    LOBYTE(v3) = v2;
    v4 = SystemSettings::Personalization::SetSpotlightAnimatedWallpaper(v3);
    if ( v4 < 0 )
    {
      v5 = 1782LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    v4 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"AnimatedWallpaperDesktopSpotlight",
           v2);
    if ( v4 < 0 )
    {
      v5 = 1783LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
