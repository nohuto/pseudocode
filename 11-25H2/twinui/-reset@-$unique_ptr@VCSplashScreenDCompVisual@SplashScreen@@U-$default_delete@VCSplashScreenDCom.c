/*
 * XREFs of ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z @ 0x18029B7E0
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1802983D0 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x180298930 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x180394994 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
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
