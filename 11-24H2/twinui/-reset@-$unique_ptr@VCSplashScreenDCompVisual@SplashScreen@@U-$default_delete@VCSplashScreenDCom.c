/*
 * XREFs of ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z @ 0x18029C780
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180299370 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x1802998D0 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1803956B4 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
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
