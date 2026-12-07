/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _QWORD *a1,
        char **a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(120LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<SplashScreen::CSplashScreenConfiguration>::`vftable';
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)(v5 + 4),
    *a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
