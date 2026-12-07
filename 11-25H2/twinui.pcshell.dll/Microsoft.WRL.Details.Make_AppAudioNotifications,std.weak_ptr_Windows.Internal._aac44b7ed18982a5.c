/*
 * XREFs of ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Z
 * Callers:
 *     ??$MakeOrThrow@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@wil@@YA?AV?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Z
 * Callees:
 *     ??0AppAudioNotifications@@QEAA@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@1@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAAXPEAVAppAudioNotifications@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  volatile int *v5; // rax
  _QWORD v7[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int128 v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h]
  __int64 v13; // [rsp+78h] [rbp-8h]
  void *v14; // [rsp+B0h] [rbp+30h] BYREF
  void *v15; // [rsp+B8h] [rbp+38h]

  *a1 = 0LL;
  v4 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  v15 = v4;
  if ( v4 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 7LL;
    LOWORD(v8) = 0;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 7LL;
    LOWORD(v11) = 0;
    v7[0] = *a2;
    v7[1] = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    v5 = (volatile int *)AppAudioNotifications::AppAudioNotifications((__int64)v4, v7, (__int64)&v11, (__int64)&v8);
    Microsoft::WRL::ComPtr<AppAudioNotifications>::Attach(a1, v5);
    v14 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v14);
  return a1;
}
