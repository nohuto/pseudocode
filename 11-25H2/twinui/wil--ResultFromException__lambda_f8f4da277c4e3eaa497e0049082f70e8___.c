/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1802983D0
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18029AA70 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAAXPEAVCSplashScreenDCompVisual@SplashScreen@@@Z @ 0x18029B7E0 (-reset@-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDCom.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x180394710 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  wil *v4; // rcx
  __int64 result; // rax
  SplashScreen::CSplashScreenDCompVisual *v6; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v6 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
    v2 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
           v6,
           **(const unsigned __int16 ***)(a1 + 8),
           *(struct ID2D1DeviceContext **)(*(_QWORD *)a1 + 376LL),
           **(struct IDCompositionDevice ***)(a1 + 16));
    v3 = *(_QWORD *)a1 + 368LL;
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
