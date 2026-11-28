/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x180395430
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180299370 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180346930 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x180395524 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_180395524.c)
 */

// Hidden C++ exception states: #wind=2
SplashScreen::CSplashScreenDCompVisual *__fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        const unsigned __int16 *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  _DWORD *v7; // rsi
  _QWORD *v8; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-8h]
  const unsigned __int16 *v13; // [rsp+78h] [rbp+28h] BYREF

  v13 = a2;
  v7 = operator new(0x30uLL);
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
  ((void (__fastcall *)(SplashScreen::CSplashScreenDCompVisual *, const unsigned __int16 *, struct ID2D1DeviceContext *, struct IDCompositionDevice *, _QWORD *, _QWORD *))SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual)(
    this,
    v13,
    a3,
    a4,
    v8,
    v10);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  return this;
}
