/*
 * XREFs of ?StartUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StartUserPresenceTracking(
        void **this)
{
  signed int v2; // eax
  bool v3; // sf
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HPOWERNOTIFY RegistrationHandle; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  Recipient[1] = 0LL;
  RegistrationHandle = 0LL;
  Recipient[0] = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::UserPresenceCallback;
  v2 = PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, &RegistrationHandle);
  v3 = v2 < 0;
  if ( v2 > 0 )
  {
    v2 = (unsigned __int16)v2 | 0x80070000;
    v3 = v2 < 0;
  }
  if ( v3 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      890LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      this + 21,
      RegistrationHandle);
  }
}
