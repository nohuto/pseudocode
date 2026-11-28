/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1805172E4
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180147EB4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804DB7A0 (-SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804DBB54 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
