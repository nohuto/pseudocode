/*
 * XREFs of ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall CJumpViewExperienceManager::IsShowingOnHover(CJumpViewExperienceManager *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl);
  return *((_DWORD *)this + 127) == 5;
}
