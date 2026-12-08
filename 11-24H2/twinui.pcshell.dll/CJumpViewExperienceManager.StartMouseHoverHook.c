/*
 * XREFs of ?StartMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall CJumpViewExperienceManager::StartMouseHoverHook(CJumpViewExperienceManager *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 65) )
  {
    *((_QWORD *)this + 65) = SetWindowsHookExW(
                               14,
                               (HOOKPROC)CJumpViewExperienceManager::LowLevelMouseHookProc,
                               (HINSTANCE)&_ImageBase,
                               0);
  }
}
