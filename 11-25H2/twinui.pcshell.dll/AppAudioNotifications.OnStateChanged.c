/*
 * XREFs of ?OnStateChanged@AppAudioNotifications@@UEAAJW4_AudioSessionState@@@Z
 * Callers:
 *     ?OnSessionDisconnected@AppAudioNotifications@@UEAAJW4AudioSessionDisconnectReason@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?SessionStateChanged@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBG0W4_AudioSessionState@@@Z
 */

__int64 __fastcall AppAudioNotifications::OnStateChanged(AppAudioNotifications *this, enum _AudioSessionState a2)
{
  __int64 v3; // r11
  unsigned __int16 *v4; // r8
  unsigned __int16 *v5; // rdx
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock((__int64)this + 48, &v7);
  if ( v7 )
  {
    v4 = (unsigned __int16 *)(v3 + 96);
    if ( *(_QWORD *)(v3 + 120) > 7uLL )
    {
      v4 = *(unsigned __int16 **)v4;
    }
    v5 = (unsigned __int16 *)(v3 + 64);
    if ( *(_QWORD *)(v3 + 88) > 7uLL )
    {
      v5 = *(unsigned __int16 **)v5;
    }
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::SessionStateChanged(v7, v5, v4, a2);
  }
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return 0LL;
}
