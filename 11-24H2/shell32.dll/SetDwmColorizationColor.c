/*
 * XREFs of ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z
 * Callers:
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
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
  return DwmpSetColorizationParameters((__int64)&v4, 0LL);
}
