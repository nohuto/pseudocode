/*
 * XREFs of ?Changed@AppAudioNotifications@@AEAAJXZ
 * Callers:
 *     ?OnDeviceRemoved@AppAudioNotifications@@UEAAJPEBG@Z
 *     ?OnSessionDisconnected@AppAudioNotifications@@UEAAJW4AudioSessionDisconnectReason@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 */

__int64 __fastcall AppAudioNotifications::Changed(AppAudioNotifications *this)
{
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v2; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v3; // [rsp+28h] [rbp-10h]

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock((__int64)this + 64, &v2);
  if ( v2 )
  {
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Refresh(v2);
  }
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return 0LL;
}
