/*
 * XREFs of ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 * Callers:
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     _anonymous_namespace_::SetConfigurationValue_winrt::hstring_
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId(
        const struct winrt::hstring *a1)
{
  winrt::hstring *v1; // rax
  char v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = winrt::hstring::hstring((winrt::hstring *)&v2, a1);
  anonymous_namespace_::SetConfigurationValue_winrt::hstring_(L"CurrentSessionId", v1);
}
