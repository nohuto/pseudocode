/*
 * XREFs of ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x18020C0D0
 * Callers:
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x1802044C8 (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     ?Close@CSoftLandingExperienceManager@@UEAAJXZ @ 0x1802059A0 (-Close@CSoftLandingExperienceManager@@UEAAJXZ.c)
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802083B0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C668 (-InternalRelease@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C580 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details.c)
 */

void __fastcall CSoftLandingExperienceManager::UnregisterForegroundHook(CSoftLandingExperienceManager *this)
{
  HWINEVENTHOOK v2; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl);
  if ( CSoftLandingExperienceManager::s_pActiveInstance == this )
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease((__int64 *)&CSoftLandingExperienceManager::s_pActiveInstance);
  v2 = (HWINEVENTHOOK)*((_QWORD *)this + 58);
  if ( v2 )
  {
    UnhookWinEvent(v2);
    *((_QWORD *)this + 58) = 0LL;
  }
}
