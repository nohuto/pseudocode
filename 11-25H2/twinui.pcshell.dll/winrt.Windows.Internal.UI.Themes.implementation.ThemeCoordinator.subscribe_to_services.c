/*
 * XREFs of ?subscribe_to_services@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIServiceProvider@@@Z
 *     ??4?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?ArrangedWindowResizeStarted@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowManagementEvents2@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@UArrangedWindowResizeStartedEventArgs@23456@@Foundation@Windows@3@@Z
 *     ?OpenForCurrentUser@PackageCatalog@ApplicationModel@Windows@winrt@@SA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::subscribe_to_services(
        winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *this,
        struct IServiceProvider *a2,
        __int64 a3,
        __int64 a4)
{
  int (__fastcall **v6)(char *, GUID *, const wchar_t **); // rax
  __int64 v7; // rax
  Concurrency::details::_RefCounter **wnf_subscription; // rax
  EduThemeHelpers *v9; // rcx
  __int64 *v10; // rax
  Concurrency::details::_RefCounter *v11; // rax
  __int64 v12; // r8
  __int64 *v13; // rax
  const wchar_t *v14; // [rsp+20h] [rbp-69h] BYREF
  Concurrency::details::_RefCounter *v15; // [rsp+28h] [rbp-61h] BYREF
  __int64 v16; // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h] BYREF
  __int64 v18; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v20[14]; // [rsp+50h] [rbp-39h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  wil::com_ptr_t<IServiceProvider,wil::err_exception_policy>::operator=((__int64 *)this + 11, (__int64)a2);
  v18 = 0LL;
  v6 = (int (__fastcall **)(char *, GUID *, const wchar_t **))*((_QWORD *)this - 4);
  v14 = 0LL;
  if ( (*v6)((char *)this - 32, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v14) >= 0 )
  {
    (*(void (__fastcall **)(const wchar_t *, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v18);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  v16 = (__int64)this - 32;
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    &v17,
    &v18);
  v20[0] = &off_1807D3848;
  v20[1] = v16;
  v7 = v17;
  v17 = 0LL;
  v20[2] = v7;
  v20[13] = v20;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  wnf_subscription = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<unsigned long>(
                                                             &v15,
                                                             &WNF_SHEL_PACKAGE_SERVICING_STATUS,
                                                             (__int64)v19);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 12,
    wnf_subscription);
  if ( v15 )
  {
    Concurrency::details::_RefCounter::_Destroy(v15);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v19);
  if ( EduThemeHelpers::ShouldEnableEduThemes(v9) )
  {
    v10 = (__int64 *)winrt::Windows::ApplicationModel::PackageCatalog::OpenForCurrentUser((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v15);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 29, v10);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    v11 = (Concurrency::details::_RefCounter *)operator new(24LL);
    v15 = v11;
    *((_DWORD *)v11 + 2) = 1;
    *((_QWORD *)v11 + 2) = (char *)this - 32;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v11 = off_1807D3800;
    v14 = (const wchar_t *)v11;
    v13 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowManagementEvents2<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::ArrangedWindowResizeStarted(
            (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 29,
            &v16,
            v12,
            &v14);
    __4__event_revoker_UIPackageCatalog_ApplicationModel_Windows_winrt___MP8type___abi_UIPackageCatalog_ApplicationModel_Windows_winrt__X_impl_4_EAAHUevent_token_4___E1___95674__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 30,
      v13);
    __1__event_revoker_UIPackageCatalog_ApplicationModel_Windows_winrt___MP8type___abi_UIPackageCatalog_ApplicationModel_Windows_winrt__X_impl_4_EAAHUevent_token_4___E1___95674__BEI_AA_impl_winrt__QEAA_XZ(&v16);
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
}
