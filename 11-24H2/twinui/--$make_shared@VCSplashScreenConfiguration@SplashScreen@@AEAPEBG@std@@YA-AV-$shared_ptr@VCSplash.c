/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180346930
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator() @ 0x180346C94 (_lambda_67e187164d4efc89ce7ea6d11a014fcb_--operator().c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x180395430 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180396414 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x78uLL);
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
