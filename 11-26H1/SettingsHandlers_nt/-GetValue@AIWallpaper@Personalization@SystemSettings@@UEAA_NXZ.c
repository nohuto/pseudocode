/*
 * XREFs of ?GetValue@AIWallpaper@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011F660
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall SystemSettings::Personalization::AIWallpaper::GetValue(
        SystemSettings::Personalization::AIWallpaper *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers\\AIWallpaper\\DynamicRestyling",
              (const WCHAR *)L"IsRestyleEnabled",
              a4,
              &v6) >= 0 )
    return v6 != 0;
  return v4;
}
