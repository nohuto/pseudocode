/*
 * XREFs of ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z
 * Callers:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 * Callees:
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::reset(
        SplashScreen::CSplashScreenDCompVisual **a1,
        SplashScreen::CSplashScreenDCompVisual *a2)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v2);
    operator delete(v2, (const struct std::nothrow_t *)0xA8);
  }
}
