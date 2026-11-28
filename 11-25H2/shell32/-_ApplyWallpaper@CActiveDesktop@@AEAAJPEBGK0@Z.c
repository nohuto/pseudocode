/*
 * XREFs of ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804DBA6C
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1804DBE04 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180147FE0 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015EBF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CActiveDesktop::_ApplyWallpaper(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  int Error; // edi
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-248h] BYREF

  v9[0] = 0;
  SHRegGetStringEx(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  Error = SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( Error >= 0 && (int)CWallpaperRenderer::s_SetWallpaperHelper(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1u) < 0 )
  {
    Error = ResultFromKnownLastError();
    SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", v9);
  }
  return (unsigned int)Error;
}
