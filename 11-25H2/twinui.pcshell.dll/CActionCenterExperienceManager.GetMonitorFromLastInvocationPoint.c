/*
 * XREFs of ?GetMonitorFromLastInvocationPoint@CActionCenterExperienceManager@@AEAAPEAUHMONITOR__@@XZ
 * Callers:
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38762814@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

HMONITOR __fastcall CActionCenterExperienceManager::GetMonitorFromLastInvocationPoint(
        CActionCenterExperienceManager *this)
{
  POINT v3; // [rsp+30h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl);
  v3.x = (int)*((float *)this + 218);
  v3.y = (int)*((float *)this + 219);
  return MonitorFromPoint(v3, 1u);
}
