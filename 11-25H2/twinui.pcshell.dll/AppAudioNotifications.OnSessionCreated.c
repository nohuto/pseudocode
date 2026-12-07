/*
 * XREFs of ?OnSessionCreated@AppAudioNotifications@@UEAAJPEAUIAudioSessionControl@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?SessionCreated@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBGPEAUIAudioSessionControl@@@Z
 */

__int64 __fastcall AppAudioNotifications::OnSessionCreated(
        AppAudioNotifications *this,
        struct IAudioSessionControl *a2)
{
  __int64 v3; // r11
  unsigned __int16 *v4; // rdx
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock((__int64)this + 56, &v6);
  if ( v6 )
  {
    v4 = (unsigned __int16 *)(v3 + 72);
    if ( *(_QWORD *)(v3 + 96) > 7uLL )
    {
      v4 = *(unsigned __int16 **)v4;
    }
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::SessionCreated(v6, v4, a2);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  return 0LL;
}
