/*
 * XREFs of ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180110148
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1803B896D (_Microsoft--WRL--Details--MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceP.c)
 *     _wistd::__function::__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl(void)_::operator()_::_1_::dtor$0 @ 0x1803BBF12 (_wistd--__function--__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl(void)_--operat.c)
 *     _CSoftLandingExperienceManager::ForegroundEventProc_::_1_::dtor$0 @ 0x1803BBF24 (_CSoftLandingExperienceManager--ForegroundEventProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::~ComPtr<CSoftLandingExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(a1);
}
