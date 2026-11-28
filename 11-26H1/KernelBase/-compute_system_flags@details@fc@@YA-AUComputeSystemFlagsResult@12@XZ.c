/*
 * XREFs of ?compute_system_flags@details@fc@@YA?AUComputeSystemFlagsResult@12@XZ @ 0x18017DC04
 * Callers:
 *     InitializeQuerySystemFlags @ 0x18017C308 (InitializeQuerySystemFlags.c)
 *     on_query_system_flags_changed @ 0x18017E4B0 (on_query_system_flags_changed.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@@details@wil@@QEAA_NXZ @ 0x18012B934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@@details@.c)
 */

__int64 fc::details::compute_system_flags()
{
  char IsEnabled; // al

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTConfigurationAllowed>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FTConfigurationAllowed>::GetImpl'::`2'::impl);
  return fc::details::compute_system_flags_impl(IsEnabled);
}
