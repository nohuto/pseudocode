/*
 * XREFs of ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 * Callers:
 *     ?put_ShowOnVirtualDesktopSwitcher@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAH_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::ShowOnVirtualDesktopSwitcher(
        unsigned __int8 a1)
{
  int v1; // ebx

  v1 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl);
  anonymous_namespace_::SetConfigurationValue_unsigned_long_(L"ShowOnDesktopSwitcher", v1, 0LL);
}
