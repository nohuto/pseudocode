/*
 * XREFs of ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?unsubscribe_from_services@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopUserPresenceTracking(
        void **this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    this + 21,
    0LL);
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CommitActiveTime();
}
