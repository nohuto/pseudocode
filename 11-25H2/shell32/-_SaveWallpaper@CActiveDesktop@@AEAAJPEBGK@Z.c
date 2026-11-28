/*
 * XREFs of ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1804DBE04
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804DBCE0 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z @ 0x1804DB0F0 (-GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804DBA6C (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 */

__int64 __fastcall CActiveDesktop::_SaveWallpaper(CActiveDesktop *this, const unsigned __int16 *a2, unsigned int a3)
{
  int Wallpaper; // ebx
  CActiveDesktop *v7; // rcx
  CActiveDesktop *v8; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-238h] BYREF

  Wallpaper = 0;
  if ( *((_DWORD *)this + 277) )
  {
    Wallpaper = CActiveDesktop::GetWallpaper(this, v10, (const unsigned __int16 *)0x104, 2);
    if ( Wallpaper >= 0 )
    {
      Wallpaper = CActiveDesktop::_ApplyWallpaper(v7, a2, a3, (unsigned __int16 *)this + 22);
      if ( Wallpaper < 0 )
        CActiveDesktop::_ApplyWallpaper(v8, a2, 0, v10);
      else
        *((_DWORD *)this + 277) = 0;
    }
  }
  return (unsigned int)Wallpaper;
}
