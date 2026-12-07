/*
 * XREFs of ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callers:
 *     ?get_ShowOnVirtualDesktopSwitcher@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 */

bool winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::ShowOnVirtualDesktopSwitcher(
        void)
{
  __int64 v0; // rdx
  __int64 v1; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl);
  return (unsigned int)anonymous_namespace_::GetConfigurationValue_unsigned_long_(
                         L"ShowOnDesktopSwitcher",
                         v0,
                         v1,
                         0,
                         0LL) != 0;
}
