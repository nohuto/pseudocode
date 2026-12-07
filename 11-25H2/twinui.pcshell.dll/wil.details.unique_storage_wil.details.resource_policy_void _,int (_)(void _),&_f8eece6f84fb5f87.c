/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 * Callers:
 *     ?StartTracking@AppUsageTracker@@UEAAXXZ
 *     ?StartUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?StopTracking@AppUsageTracker@@UEAAXXZ
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    UnregisterPowerSettingNotification(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
