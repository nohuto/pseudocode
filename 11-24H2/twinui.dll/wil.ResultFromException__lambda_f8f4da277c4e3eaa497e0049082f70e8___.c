/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z
 * Callees:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  SplashScreen::CSplashScreenDCompVisual **v3; // rcx
  wil *v4; // rcx
  __int64 result; // rax
  SplashScreen::CSplashScreenDCompVisual *v6; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v6 = (SplashScreen::CSplashScreenDCompVisual *)operator new(168LL);
    v2 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
           v6,
           **(char ***)(a1 + 8),
           *(struct ID2D1DeviceContext **)(*(_QWORD *)a1 + 376LL),
           **(struct IDCompositionDevice ***)(a1 + 16));
    v3 = (SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 368LL);
    v6 = 0LL;
    wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
      v3,
      v2);
    wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
      &v6,
      0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
