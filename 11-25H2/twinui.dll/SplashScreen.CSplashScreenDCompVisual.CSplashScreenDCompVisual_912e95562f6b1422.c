/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 * Callees:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
SplashScreen::CSplashScreenDCompVisual *__fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        char *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  _DWORD *v7; // rsi
  _QWORD *v8; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-8h]
  char *v13; // [rsp+78h] [rbp+28h] BYREF

  v13 = a2;
  v7 = operator new(48LL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<SplashScreen::CBasicSplashScreenLayout>::`vftable';
  *((_QWORD *)v7 + 2) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  v7[10] = 100;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  v10[0] = v7 + 4;
  v10[1] = v7;
  v8 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v11, &v13);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
    (__int64)this,
    v13,
    (__int64)a3,
    (__int64)a4,
    v8,
    v10);
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  return this;
}
