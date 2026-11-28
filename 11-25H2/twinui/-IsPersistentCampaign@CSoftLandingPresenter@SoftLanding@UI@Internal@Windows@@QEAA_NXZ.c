/*
 * XREFs of ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x180339010
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033B94C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  return (*((_DWORD *)this + 63) & 0x100) != 0 || (*((_DWORD *)this + 49) & 0x100) != 0;
}
