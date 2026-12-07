/*
 * XREFs of ?UserPresenceCallback@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_K@Z
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::UserPresenceCallback(
        void *a1,
        int a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  ULONGLONG TickCount64; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  if ( a2 == 32787 && a3 )
  {
    v5 = *a3 - *(_QWORD *)&GUID_GLOBAL_USER_PRESENCE.Data1;
    if ( *a3 == *(_QWORD *)&GUID_GLOBAL_USER_PRESENCE.Data1 )
    {
      v5 = a3[1] - *(_QWORD *)GUID_GLOBAL_USER_PRESENCE.Data4;
    }
    if ( !v5 && *((_DWORD *)a3 + 4) == 4 )
    {
      if ( *((_DWORD *)a3 + 5) )
      {
        if ( winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp() )
        {
          winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CommitActiveTime();
        }
      }
      else
      {
        TickCount64 = GetTickCount64();
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp(TickCount64);
      }
    }
  }
  return 0LL;
}
