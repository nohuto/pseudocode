/*
 * XREFs of ?IsDashboardTaskbarButtonSettingsManagerEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57840822@@@details@wil@@QEAA_NXZ
 */

char IsDashboardTaskbarButtonSettingsManagerEnabled(void)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_57840822>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57840822>::GetImpl'::`2'::impl);
}
