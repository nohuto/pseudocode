/*
 * XREFs of ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x180235044
 * Callers:
 *     ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ @ 0x1801DD1E0 (-OnAnimationTimer@CWallpaperWindow@@IEAAXXZ.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804C2A74 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SetDwmColorizationColor(unsigned int a1)
{
  double v2; // xmm0_8
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  v4 = 0LL;
  v5 = 0LL;
  DwmpGetColorizationParameters(&v4);
  LODWORD(v4) = a1;
  DWORD1(v4) = a1;
  HIDWORD(v4) = 10;
  *((_QWORD *)&v5 + 1) = 0x200000001LL;
  v2 = ((double)HIBYTE(a1) / 255.0 - 0.1) / 0.75 * 100.0 + 10.0;
  DWORD2(v4) = (int)v2 - 10;
  LODWORD(v5) = 100 - (int)v2;
  return DwmpSetColorizationParameters(&v4, 0LL);
}
