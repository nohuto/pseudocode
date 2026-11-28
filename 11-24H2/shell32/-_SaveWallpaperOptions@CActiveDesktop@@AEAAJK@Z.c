/*
 * XREFs of ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x1804D02CC
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804D0100 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804CFDF0 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActiveDesktop::_SaveWallpaperOptions(CActiveDesktop *this)
{
  int v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 279) )
  {
    v1 = WriteWallpaperStyleToReg(*((_DWORD *)this + 275));
    if ( v1 >= 0 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, &ppv) >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *((unsigned int *)this + 275));
        if ( v1 >= 0 )
          *((_DWORD *)this + 279) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v1;
}
