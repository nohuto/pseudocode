/*
 * XREFs of ??1?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::dtor$9
 *     __lambda_7888fcd48290eda81f7ecdf94ed508cf_::operator()_::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::SoftLanding::CSoftLandingPresenter_Windows::Internal::UI::SoftLanding::CSoftLandingPresenter_Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE___Windows::Internal::UI::SoftLanding::ICourtesyEngine___unsigned_long_&__::_1_::dtor$2
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative_::_1_::dtor$1
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
