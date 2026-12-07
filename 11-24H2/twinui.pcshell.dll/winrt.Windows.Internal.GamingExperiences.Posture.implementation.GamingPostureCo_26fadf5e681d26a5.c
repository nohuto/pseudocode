/*
 * XREFs of ??1GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAA@XZ
 * Callers:
 *     ??1?$module_count_wrapper@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@details@wil@@UEAA@XZ
 *     ??_GGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAPEAXI@Z
 *     _winrt::impl::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController___::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController____::_1_::dtor$1
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VGamingPostureWeeklyTelemetry@@U?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::~GamingPostureController(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx
  void *v4; // rdx

  std::unique_ptr<GamingPostureWeeklyTelemetry>::~unique_ptr<GamingPostureWeeklyTelemetry>((__int64 (__fastcall ****)(_QWORD, __int64))this + 24);
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 21);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)this + 20);
  if ( *((_QWORD *)this + 19) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 19);
  }
  if ( *((_QWORD *)this + 18) )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)this + 18);
  }
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>((__int64)this + 128);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 15,
    v4);
  winrt::immersive_shell_component::~immersive_shell_component(this);
}
