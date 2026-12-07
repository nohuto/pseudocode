/*
 * XREFs of ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  return (*((_DWORD *)this + 63) & 0x100) != 0 || (*((_DWORD *)this + 49) & 0x100) != 0;
}
