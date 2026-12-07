/*
 * XREFs of ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 * Callers:
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z
 * Callees:
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 */

__int64 __fastcall CActiveDesktop::_GetWallpaperPath(
        CActiveDesktop *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  *a5 = 0;
  if ( SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Wallpaper", 2u, a5, a6) < 0 )
  {
    return 1LL;
  }
  else
  {
    return PathExpandEnvStringsWrap((char *)a5, a6);
  }
}
