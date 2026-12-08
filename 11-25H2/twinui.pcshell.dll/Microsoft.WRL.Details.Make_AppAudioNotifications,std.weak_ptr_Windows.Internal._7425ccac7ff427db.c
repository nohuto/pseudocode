/*
 * XREFs of ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@V43@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@$$QEAV65@@Z
 * Callers:
 *     ??$MakeOrThrow@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@V43@@wil@@YA?AV?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@$$QEAV65@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0AppAudioNotifications@@QEAA@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@1@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAAXPEAVAppAudioNotifications@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>,std::wstring const &,std::wstring>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  void *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  volatile int *v11; // rax
  void *v13; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v14[5]; // [rsp+40h] [rbp-31h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp+17h] BYREF

  *a1 = 0LL;
  v8 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  v13 = v8;
  v14[2] = v8;
  if ( v8 )
  {
    v14[3] = v8;
    v14[4] = v15;
    v15[0] = *(_OWORD *)a4;
    v15[1] = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 24) = 7LL;
    *(_WORD *)a4 = 0;
    v10 = std::wstring::wstring((__int64)v16, (_RTL_CRITICAL_SECTION *)a3);
    v14[0] = *a2;
    v14[1] = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    v11 = (volatile int *)AppAudioNotifications::AppAudioNotifications(v9, v14, v10, (__int64)v15);
    Microsoft::WRL::ComPtr<AppAudioNotifications>::Attach(a1, v11);
    v13 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v13);
  return a1;
}
