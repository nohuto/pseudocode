/*
 * XREFs of ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??$AsWeak@VCActionCenterExperienceManager@@@WRL@Microsoft@@YAJPEAVCActionCenterExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$from_com_ref@AEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@?$weak_ref@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@winrt@@AEAAXAEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@1@@Z
 *     ??1?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActionCenterLaunchSkippedDueToDeviceLockdown@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?ActionCenterLaunchSkippedDueToPolicy@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?ActionCenterLaunchSkippedDueToShellNotReady@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?Current@ViewCoordinator@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?HideViewRequested@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UHideViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsNotificationCenterDisabledByPolicy@CActionCenterExperienceManager@@AEAA_NXZ
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RaisePropertyChangedEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?revoke@?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEAAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CActionCenterExperienceManager::Show(CActionCenterExperienceManager *this)
{
  __int64 v2; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  void (*v8)(void); // rax
  _DWORD *v9; // rdx
  __int64 v10; // rbx
  IUnknownVtbl *v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF
  CActionCenterExperienceManager *v16; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::WRL::Details *v17; // [rsp+38h] [rbp-50h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-48h] BYREF
  struct IUnknown v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 (__fastcall *v20)(__int64, __int64); // [rsp+58h] [rbp-30h]
  __int64 v21; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  Microsoft::WRL::Details *v23; // [rsp+98h] [rbp+10h] BYREF
  __int64 *v24; // [rsp+A0h] [rbp+18h] BYREF
  Microsoft::WRL::Details **v25; // [rsp+A8h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 42) != 2 )
  {
    if ( CActionCenterExperienceManager::IsNotificationCenterDisabledByPolicy(this) )
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterLaunchSkippedDueToPolicy(v2);
      return 2147943660LL;
    }
    if ( *((_BYTE *)this + 704) )
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterLaunchSkippedDueToDeviceLockdown(v2);
      return 2147943660LL;
    }
    if ( !*((_BYTE *)this + 428) )
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterLaunchSkippedDueToShellNotReady(v2);
      return 2147549183LL;
    }
    if ( !*((_QWORD *)this + 79) )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)lambda_baf0757fb47c88eaf57d7d5fd1ed2908_::_lambda_invoker_cdecl_,
                          this,
                          0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 79,
        ThreadpoolTimer);
      ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
        *((ThreadpoolHelpers **)this + 79),
        (struct _TP_TIMER *)0x2710,
        0);
    }
    winrt::WindowsUdk::UI::Shell::ViewCoordinator::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v24);
    v23 = 0LL;
    v25 = &v23;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v25);
    v6 = Microsoft::WRL::AsWeak<CActionCenterExperienceManager>(this, (Microsoft::WRL::Details **)v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        964LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
      return v7;
    }
    v16 = this;
    v17 = v23;
    if ( v23 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v23 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v23,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v8();
      }
    }
    v15[0] = &v16;
    v9 = operator new(32LL);
    v9[2] = 1;
    *((_QWORD *)v9 + 2) = v16;
    *((_QWORD *)v9 + 3) = 0LL;
    if ( v9 + 6 != (_DWORD *)&v17 )
    {
      *((_QWORD *)v9 + 3) = v17;
      v17 = 0LL;
    }
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v9 = off_180799490;
    v25 = (Microsoft::WRL::Details **)v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v10 = *winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::HideViewRequested(
             &v24,
             v15,
             (__int64 *)&v25);
    v15[1] = v18;
    v18[0] = 0LL;
    winrt::weak_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource>::from_com_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource const &>(
      v18,
      (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))&v24);
    v18[1] = v10;
    v11 = (IUnknownVtbl *)v18[0];
    v18[0] = 0LL;
    v19.lpVtbl = v11;
    v20 =  ISwitchItemController::`vcall'{112,{flat}};
    v21 = v10;
    if ( (struct IUnknown *)((char *)this + 712) != &v19 )
    {
      winrt::event_revoker<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::revoke((__int64)this + 712);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 89, &v19);
      *((_QWORD *)this + 90) = v20;
      *((_QWORD *)this + 91) = v21;
    }
    winrt::event_revoker<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::~event_revoker<winrt::WindowsUdk::UI::Shell::IViewCoordinator>((__int64 *)&v19);
    __1__event_revoker_UIViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__QEAA_XZ(v18);
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    if ( *((_QWORD *)this + 19) )
    {
      v12 = CActionCenterExperienceManager::RaisePropertyChangedEvent(
              this,
              L"SuppressAnimations",
              *((_BYTE *)this + 376));
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          992LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      v13 = CActionCenterExperienceManager::PositionView(this);
      if ( v13 < 0 )
      {
        v14 = 993LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
        return (unsigned int)v13;
      }
    }
    v13 = CSingleViewShellExperience::Show((__int64)this + 128, 0LL);
    if ( v13 < 0 )
    {
      v14 = 996LL;
      goto LABEL_26;
    }
  }
  return 0LL;
}
