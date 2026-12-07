/*
 * XREFs of ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 * Callers:
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?put_GamingFullScreenEnabled@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAH_N@Z
 * Callees:
 *     _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingFullScreenEnabled(
        unsigned __int8 a1)
{
  anonymous_namespace_::SetConfigurationValue_unsigned_long_(L"GamingFullScreen", a1, 0LL);
}
