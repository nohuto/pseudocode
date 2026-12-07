/*
 * XREFs of ??$MakeAndInitialize@VShellServiceObserver@KeyboardHosting@@V12@PEAUIImmersiveWindowMessageService@@PEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@2@@Details@WRL@Microsoft@@YAJPEAPEAVShellServiceObserver@KeyboardHosting@@$$QEAPEAUIImmersiveWindowMessageService@@$$QEAPEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@4@@Z
 * Callers:
 *     ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0ShellServiceObserver@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIndividualExperienceManagerFactory@@UICompositeExperienceManagerFactory@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@ShellServiceObserver@KeyboardHosting@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@2@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::ShellServiceObserver,KeyboardHosting::ShellServiceObserver,IImmersiveWindowMessageService *,IGlobalRudeWindowNotificationService *,KeyboardHosting::IEnvironmentReactor &>(
        __int64 *a1,
        struct IImmersiveWindowMessageService **a2,
        struct IGlobalRudeWindowNotificationService **a3,
        struct KeyboardHosting::IEnvironmentReactor *a4)
{
  void *v8; // rax
  int v9; // edi
  KeyboardHosting::ShellServiceObserver *v10; // rax
  struct IGlobalRudeWindowNotificationService *v11; // r8
  struct IImmersiveWindowMessageService *v12; // rdx
  __int64 v13; // rbx
  volatile int *v14; // rdx
  volatile int *v15; // rdx
  void *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = KeyboardHosting::ShellServiceObserver::ShellServiceObserver((KeyboardHosting::ShellServiceObserver *)v8);
    v11 = *a3;
    v12 = *a2;
    v17 = 0LL;
    v13 = (__int64)v10;
    v9 = KeyboardHosting::ShellServiceObserver::RuntimeClassInitialize(v10, v12, v11, a4);
    if ( v9 >= 0 )
    {
      if ( v13 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 52), v14);
        *a1 = v13;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIndividualExperienceManagerFactory,ICompositeExperienceManagerFactory,Microsoft::WRL::FtmBase>::Release(
          v13,
          v15);
      }
      else
      {
        *a1 = 0LL;
      }
      v9 = 0;
    }
    else if ( v13 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIndividualExperienceManagerFactory,ICompositeExperienceManagerFactory,Microsoft::WRL::FtmBase>::Release(
        v13,
        v14);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v17);
  return (unsigned int)v9;
}
