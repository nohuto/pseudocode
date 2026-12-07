/*
 * XREFs of ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 * Callers:
 *     ??$MakeOrThrow@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@wil@@YA?AV?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 * Callees:
 *     ??0AppAudioNotifications@@QEAA@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@1@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAAXPEAVAppAudioNotifications@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>,std::wstring>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  void *v6; // rax
  volatile int *v7; // rax
  _QWORD v9[2]; // [rsp+30h] [rbp-21h] BYREF
  __int128 v10; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  void *v13; // [rsp+60h] [rbp+Fh]
  void *v14; // [rsp+68h] [rbp+17h]
  _OWORD v15[2]; // [rsp+70h] [rbp+1Fh] BYREF
  void *v16; // [rsp+D0h] [rbp+7Fh] BYREF

  *a1 = 0LL;
  v6 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  v13 = v6;
  if ( v6 )
  {
    v14 = v6;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 7LL;
    LOWORD(v10) = 0;
    v15[0] = *(_OWORD *)a3;
    v15[1] = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    v9[0] = *a2;
    v9[1] = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    v7 = (volatile int *)AppAudioNotifications::AppAudioNotifications((__int64)v6, v9, (__int64)v15, (__int64)&v10);
    Microsoft::WRL::ComPtr<AppAudioNotifications>::Attach(a1, v7);
    v16 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
  return a1;
}
