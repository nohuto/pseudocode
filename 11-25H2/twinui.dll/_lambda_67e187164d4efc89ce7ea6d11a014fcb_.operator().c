/*
 * XREFs of _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___
 * Callees:
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()(__int64 a1)
{
  struct IUnknown **v2; // rdi
  char v3; // si
  int v4; // ebx
  struct IUnknown *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v9; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown *v10; // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v6, *(char ***)a1);
  v2 = **(struct IUnknown ****)(a1 + 32);
  v3 = **(_BYTE **)(a1 + 24);
  v9 = **(_DWORD **)(a1 + 16);
  v11 = **(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    (__int64 *)&v10,
    &v11,
    &v9,
    &v6);
  if ( v10 )
  {
    v4 = CSplashScreenUIController::Init(v10, v3);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v10 = 0LL;
      *v2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      387LL,
      (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
      (const char *)(unsigned int)v4,
      v6);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
}
