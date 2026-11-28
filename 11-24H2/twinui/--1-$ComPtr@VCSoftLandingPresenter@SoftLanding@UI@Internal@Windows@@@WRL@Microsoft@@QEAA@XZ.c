/*
 * XREFs of ??1?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180110958
 * Callers:
 *     __lambda_ad770abcf3268a778282296a53832660_::operator()_::_1_::dtor$9 @ 0x1803BC561 (__lambda_ad770abcf3268a778282296a53832660_--operator()_--_1_--dtor$9.c)
 *     __lambda_c577ba1f9eb318f18bab3b4a06832320_::operator()_::_1_::dtor$2 @ 0x1803BC724 (__lambda_c577ba1f9eb318f18bab3b4a06832320_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::SoftLanding::CSoftLandingPresenter_Windows::Internal::UI::SoftLanding::CSoftLandingPresenter_Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE___Windows::Internal::UI::SoftLanding::ICourtesyEngine___unsigned_long_&__::_1_::dtor$2 @ 0x1803C0642 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--SoftLanding--CSo_ea_1803C0642.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative_::_1_::dtor$1 @ 0x1803C0666 (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--ActivateCreative_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative_::_1_::dtor$2 @ 0x1803C068A (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--WithdrawCreative_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
