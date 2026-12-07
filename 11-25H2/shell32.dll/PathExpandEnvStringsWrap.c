/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 * Callers:
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall PathExpandEnvStringsWrap(char *a1, unsigned int a2)
{
  int v4; // ebx
  unsigned int v5; // r11d
  char v7[528]; // [rsp+20h] [rbp-228h] BYREF

  v4 = StringCchCopyNW(v7, 260LL, a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW((__int64)v7, (__int64)a1, v5) )
  {
    return (unsigned int)StringCchCopyW(a1, a2, v7);
  }
  return (unsigned int)v4;
}
