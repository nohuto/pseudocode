/*
 * XREFs of ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 * Callers:
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?UserPresenceCallback@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAKPEAXK0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_K@Z
 */

void winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CommitActiveTime(
        void)
{
  unsigned __int64 PresenceTimestamp; // rdi
  ULONGLONG TickCount64; // rbx
  int active; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  PresenceTimestamp = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp();
  if ( PresenceTimestamp )
  {
    TickCount64 = GetTickCount64();
    if ( TickCount64 >= PresenceTimestamp )
    {
      active = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime();
      winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime((TickCount64 - PresenceTimestamp) / 0x3E8 + active);
    }
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp(0LL);
  }
}
