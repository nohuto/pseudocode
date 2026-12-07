/*
 * XREFs of ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 * Callers:
 *     ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 *     ?UserPresenceCallback@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAKPEAXK0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _anonymous_namespace_::GetConfigurationValue_unsigned___int64_
 */

__int64 winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp(
        void)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  return anonymous_namespace_::GetConfigurationValue_unsigned___int64_();
}
