/*
 * XREFs of ?unsubscribe_from_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59118310@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6AXPEAU1@@Z$1?UnregisterGamingFullScreenExperienceChangeNotification@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::unsubscribe_from_services(
        GamingPosturePositioner *this,
        struct IServiceProvider *a2)
{
  wil::ActivityThreadWatcher *v3; // rax
  __int64 v4; // rcx
  _BYTE v5[96]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v6[88]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v7; // [rsp+E0h] [rbp+8h] BYREF

  v5[80] = 0;
  v3 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v6,
         "unsubscribe_from_services");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v5,
    (__int64)v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
  GamingPosturePositioner::CancelViewFallbackTimer((GamingPosturePositioner *)((char *)this - 80));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
  {
    SmartCookie::Unregister((GamingPosturePositioner *)((char *)this + 848));
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 105);
  }
  SmartCookie::Unregister((GamingPosturePositioner *)((char *)this + 200));
  SmartCookie::Unregister((GamingPosturePositioner *)((char *)this + 328));
  SmartCookie::Unregister((GamingPosturePositioner *)((char *)this + 456));
  SmartCookie::Unregister((GamingPosturePositioner *)((char *)this + 584));
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 15);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 14);
  wil::details::unique_storage<wil::details::resource_policy<GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,void (*)(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),&void UnregisterGamingFullScreenExperienceChangeNotification(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),wistd::integral_constant<unsigned __int64,0>,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,0,std::nullptr_t>>::reset(
    (__int64 *)this + 102,
    0LL);
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 103);
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 17);
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 18);
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 19);
  v7 = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 104, &v7);
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v7);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (void (__fastcall ****)(_QWORD, __int64))this + 11,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
      (HWINEVENTHOOK *)this + 12,
      0LL);
    v4 = GamingPosturePositioner::s_instance;
    GamingPosturePositioner::s_instance = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v5);
}
