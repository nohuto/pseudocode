/*
 * XREFs of ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CSoftLandingExperienceManager::ForegroundEventProc_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2
 *     _wistd::__function::__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl(void)_::operator()_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::~ComPtr<CSoftLandingExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(a1);
}
