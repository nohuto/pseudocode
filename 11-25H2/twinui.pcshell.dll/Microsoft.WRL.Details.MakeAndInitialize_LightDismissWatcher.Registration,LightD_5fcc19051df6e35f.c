/*
 * XREFs of ??$MakeAndInitialize@VRegistration@LightDismissWatcher@@V12@AEAPEAUIServiceProvider@@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVRegistration@LightDismissWatcher@@AEAPEAUIServiceProvider@@$$QEAU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callers:
 *     ?Initialize@LightDismissWatcher@@AEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0Registration@LightDismissWatcher@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VRegistration@LightDismissWatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@Registration@LightDismissWatcher@@QEAAJPEAUIServiceProvider@@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LightDismissWatcher::Registration,LightDismissWatcher::Registration,IServiceProvider * &,winrt::weak_ref<LightDismissWatcher>>(
        volatile int **a1,
        __int64 *a2,
        __int64 *a3)
{
  void *v6; // rax
  int v7; // edi
  volatile int *v8; // rbx
  volatile int *v9; // rdx
  volatile int *v11; // [rsp+50h] [rbp+8h] BYREF
  void *v12; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  v11 = (volatile int *)v6;
  if ( v6 )
  {
    v8 = (volatile int *)LightDismissWatcher::Registration::Registration((LightDismissWatcher::Registration *)v6);
    v11 = v8;
    v12 = 0LL;
    v7 = LightDismissWatcher::Registration::RuntimeClassInitialize((__int64)v8, *a2, a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 3), v9);
      }
      *a1 = v8;
      Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::InternalRelease(&v11);
      v7 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::InternalRelease(&v11);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v12);
  return (unsigned int)v7;
}
