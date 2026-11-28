/*
 * XREFs of ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180110428
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1803B916D (_Microsoft--WRL--Details--MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceP.c)
 *     _wistd::__function::__func__lambda_56698c0d839c7bcc3f0dd659976fd7ca__void___cdecl(void)_::operator()_::_1_::dtor$0 @ 0x1803BC748 (_wistd--__function--__func__lambda_56698c0d839c7bcc3f0dd659976fd7ca__void___cdecl(void)_--operat.c)
 *     _CSoftLandingExperienceManager::ForegroundEventProc_::_1_::dtor$0 @ 0x1803BC75A (_CSoftLandingExperienceManager--ForegroundEventProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::~ComPtr<CSoftLandingExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(a1);
}
