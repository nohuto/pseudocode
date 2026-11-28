/*
 * XREFs of ?SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800A0A60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x1801F33A4 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?PauseSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z @ 0x1801F34CC (-PauseSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::SetValue(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this,
        unsigned __int8 a2)
{
  int v2; // edi
  bool v3; // dl
  SystemSettings::Personalization *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( SystemSettings::Personalization::IsSpotlightEnabled(this) )
  {
    LOBYTE(v4) = v2;
    v5 = SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper(v4, v3);
    if ( v5 < 0 )
    {
      v6 = 1867LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"PauseAnimatedWallpaper",
           v2);
    if ( v5 < 0 )
    {
      v6 = 1868LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
