/*
 * XREFs of _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x180348250
 * Callers:
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___ @ 0x1803481F8 (wil--ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800FFA38 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18017B194 (-IsHighContrast@@YAHXZ.c)
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x180345EBC (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180348878 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1803956F4 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x180395890 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180395C64 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()(__int64 a1)
{
  int *v2; // rsi
  const unsigned __int16 *ImagePath; // rax
  int v4; // eax
  DWORD BackgroundColor; // ebx
  HBITMAP v6; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v7[6]; // [rsp+30h] [rbp-41h] BYREF
  HKEY v8[14]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v8,
    **(const unsigned __int16 ***)a1);
  v6 = 0LL;
  v7[0] = 0;
  v7[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v7[2] = (float)*v2;
  *(float *)&v7[3] = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v8);
  v4 = LoadSplashScreenImageForRect(ImagePath, (const struct Windows::Foundation::Rect *)v7, &v6);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v4,
      (int)v6);
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v8);
  if ( (unsigned int)IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), v6, BackgroundColor, (unsigned int)*v2);
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v6);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(v8);
}
