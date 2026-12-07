/*
 * XREFs of _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()(__int64 a1)
{
  int *v2; // rsi
  char *ImagePath; // rax
  int v4; // eax
  unsigned int BackgroundColor; // ebx
  HBITMAP v6; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v7[6]; // [rsp+30h] [rbp-41h] BYREF
  HKEY v8[14]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v8,
    **(char ***)a1);
  v6 = 0LL;
  v7[0] = 0;
  v7[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v7[2] = (float)*v2;
  *(float *)&v7[3] = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v8);
  v4 = LoadSplashScreenImageForRect(
         (const unsigned __int16 *)ImagePath,
         (const struct Windows::Foundation::Rect *)v7,
         &v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      149LL,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v4,
      (int)v6);
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v8);
  if ( (unsigned int)IsHighContrast() )
  {
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  }
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), (__int64)v6, BackgroundColor, (unsigned int)*v2);
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v6);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(v8);
}
