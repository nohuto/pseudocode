/*
 * XREFs of ?Attach@?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAAXPEAVAppAudioNotifications@@@Z
 * Callers:
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Z
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@V43@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@$$QEAV65@@Z
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMMNotificationClient@@UIAudioSessionNotification@@UIAudioSessionEvents@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppAudioNotifications>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMMNotificationClient,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>::Release(
               v4,
               a2);
  }
  *a1 = (__int64)a2;
  return result;
}
