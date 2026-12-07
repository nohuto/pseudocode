/*
 * XREFs of ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callees:
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
        __int64 *a1,
        __int64 *a2,
        int *a3,
        _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rdi
  void *v11[4]; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  v8 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v11[0] = v8;
  v11[1] = v8;
  if ( v8 )
  {
    v11[2] = v8;
    v9 = CSplashScreenUIController::CSplashScreenUIController((__int64)v8, *a2, *a3, a4);
    if ( *a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v9;
    v11[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v11);
  return a1;
}
