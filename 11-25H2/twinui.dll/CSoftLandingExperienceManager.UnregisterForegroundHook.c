/*
 * XREFs of ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ
 *     ?Close@CSoftLandingExperienceManager@@UEAAJXZ
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSoftLandingExperienceManager::UnregisterForegroundHook(CSoftLandingExperienceManager *this)
{
  HWINEVENTHOOK v2; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl);
  if ( CSoftLandingExperienceManager::s_pActiveInstance == this )
  {
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease((__int64 *)&CSoftLandingExperienceManager::s_pActiveInstance);
  }
  v2 = (HWINEVENTHOOK)*((_QWORD *)this + 58);
  if ( v2 )
  {
    UnhookWinEvent(v2);
    *((_QWORD *)this + 58) = 0LL;
  }
}
