/*
 * XREFs of ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804CFDF0
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1801374C4 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x1804D02CC (-_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804F6E14 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180165BC4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

int __fastcall WriteWallpaperStyleToReg(int a1)
{
  const unsigned __int16 *v1; // rbx
  const unsigned __int16 *v2; // r9
  int v3; // ecx
  int v4; // ecx
  int result; // eax

  v1 = L"0";
  if ( a1 == 1 )
  {
    v2 = L"1";
  }
  else
  {
    v2 = L"0";
    if ( a1 )
    {
      v3 = a1 - 2;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 2 )
            v1 = L"22";
          else
            v1 = L"10";
        }
        else
        {
          v1 = L"6";
        }
      }
      else
      {
        v1 = L"2";
      }
    }
  }
  result = SHRegSetString(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TileWallpaper", v2);
  if ( result >= 0 )
    return SHRegSetString(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"WallpaperStyle", v1);
  return result;
}
