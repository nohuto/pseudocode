/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x180506E64
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137644 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804CFBC0 (-SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804CFF74 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall PathExpandEnvStringsWrap(char *a1, unsigned int a2)
{
  int v4; // ebx
  unsigned int v5; // r11d
  char v7[528]; // [rsp+20h] [rbp-228h] BYREF

  v4 = StringCchCopyNW(v7, 260LL, a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW(v7, a1, v5) )
    return (unsigned int)StringCchCopyW(a1, a2, v7);
  return (unsigned int)v4;
}
