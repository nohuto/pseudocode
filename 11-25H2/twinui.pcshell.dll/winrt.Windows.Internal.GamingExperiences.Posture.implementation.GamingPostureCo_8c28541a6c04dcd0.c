/*
 * XREFs of ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 * Callers:
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?put_GamingAppAumid@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     _anonymous_namespace_::SetConfigurationValue_winrt::hstring_
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid(
        const struct winrt::hstring *a1)
{
  winrt::hstring *v1; // rax
  char v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = winrt::hstring::hstring((winrt::hstring *)&v2, a1);
  anonymous_namespace_::SetConfigurationValue_winrt::hstring_(L"GamingHomeApp", v1);
}
