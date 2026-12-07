/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_61746113@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@2@@wil@@YAXXZ
 * Callers:
 *     ?GetKeyMappingState@CopilotHotkeyManager@@AEAA?AW4KeyMappingState@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_61746113>,wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
    }
  }
  return result;
}
