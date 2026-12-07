/*
 * XREFs of ??$Make@VNotification@LightDismissWatcher@@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNotification@LightDismissWatcher@@@12@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@Registration@LightDismissWatcher@@QEAAJPEAUIServiceProvider@@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callees:
 *     ??0Notification@LightDismissWatcher@@QEAA@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<LightDismissWatcher::Notification,winrt::weak_ref<LightDismissWatcher> const &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  volatile int *v6; // rdx
  __int64 v7; // rdi
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  void *v10; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v5 = *a2;
    v9 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v7 = LightDismissWatcher::Notification::Notification((__int64)v4, &v9);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults *>,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v6);
    }
    *a1 = v7;
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v10);
  return a1;
}
