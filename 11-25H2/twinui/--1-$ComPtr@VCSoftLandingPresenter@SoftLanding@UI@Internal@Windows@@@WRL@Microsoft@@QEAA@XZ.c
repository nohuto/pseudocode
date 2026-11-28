/*
 * XREFs of ??1?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180110678
 * Callers:
 *     __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::dtor$9 @ 0x1803BBD7C (__lambda_1c63f83bbd832cf1f5b97c13badca507_--operator()_--_1_--dtor$9.c)
 *     __lambda_7888fcd48290eda81f7ecdf94ed508cf_::operator()_::_1_::dtor$2 @ 0x1803BBEEE (__lambda_7888fcd48290eda81f7ecdf94ed508cf_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::SoftLanding::CSoftLandingPresenter_Windows::Internal::UI::SoftLanding::CSoftLandingPresenter_Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE___Windows::Internal::UI::SoftLanding::ICourtesyEngine___unsigned_long_&__::_1_::dtor$2 @ 0x1803BFDD6 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--SoftLanding--CSo_ea_1803BFDD6.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative_::_1_::dtor$1 @ 0x1803BFDFA (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--ActivateCreative_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative_::_1_::dtor$2 @ 0x1803BFE1E (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--WithdrawCreative_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
