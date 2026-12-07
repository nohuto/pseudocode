/*
 * XREFs of ?_SaveSettings@CActiveDesktop@@AEAAJK@Z
 * Callers:
 *     ?ApplyChanges@CActiveDesktop@@UEAAJK@Z
 * Callees:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CActiveDesktop::_SaveSettings(CActiveDesktop *this, __int64 a2, const unsigned __int16 *a3)
{
  int RegLocation; // ebx
  unsigned int v4; // esi
  bool v6; // bp
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  RegLocation = 0;
  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    v6 = 0;
    if ( *((_DWORD *)this + 276) && !UpdateWallpaperTransition(4, 0LL) )
    {
      v6 = UpdateWallpaperTransition(2, 0LL) >= 0;
    }
    RegLocation = GetRegLocation(v8, a2, a3, *((char **)this + 136));
    if ( RegLocation >= 0 )
    {
      RegLocation = CActiveDesktop::_SaveWallpaperOptions(this);
      if ( RegLocation >= 0 )
      {
        RegLocation = CActiveDesktop::_SaveWallpaper((BYTE *)this, v8, v4);
        if ( RegLocation >= 0 )
        {
          RegLocation = 0;
          if ( *((_DWORD *)this + 278) )
          {
            if ( !SystemParametersInfoW(0x15u, 0, (char *)this + 564, ~(unsigned __int8)(v4 >> 5) & 2 | 1) )
            {
              RegLocation = ResultFromKnownLastError();
            }
          }
        }
      }
    }
    if ( v6 )
    {
      UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
    }
  }
  return (unsigned int)RegLocation;
}
