/*
 * XREFs of _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 * Callers:
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     _lambda_39ffdcd5c30244534c5c8b82baa8c787_::operator()
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$DashboardExtensionVersion@PEBG@DashboardManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::TryLookupStringProperty
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(
        __int64 a1,
        volatile signed __int32 *a2)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  const WCHAR *v10; // [rsp+20h] [rbp-49h] BYREF
  void (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v12[3]; // [rsp+30h] [rbp-39h] BYREF
  void *v13[4]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v14[56]; // [rsp+68h] [rbp-1h] BYREF

  v10 = (const WCHAR *)a1;
  v12[2] = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl);
  if ( !*(_QWORD *)a2 )
  {
    goto LABEL_5;
  }
  winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
    (__int64 *)a2,
    &v11);
  if ( !v11 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
LABEL_5:
    *(_BYTE *)(a1 + 56) = 0;
    goto LABEL_6;
  }
  winrt::hstring::hstring((winrt::hstring *)&v10, L"Version");
  anonymous_namespace_::TryLookupStringProperty((winrt::hstring *)v12, &v10, &v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v10);
  v10 = winrt::hstring::c_str((winrt::hstring *)v12);
  DashboardManagerTelemetry::DashboardExtensionVersion<unsigned short const *>(&v10);
  v4 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v12);
  std::wstring::wstring((char **)v13, v4);
  v5 = anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v14, v13);
  v6 = *(_QWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0LL;
  v7 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(v5 + 8) = 0LL;
  v8 = *(_QWORD *)v5;
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)(a1 + 16) = v6;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(v5 + 24);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(v5 + 40);
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_QWORD *)(v5 + 48) = 7LL;
  *(_WORD *)(v5 + 24) = 0;
  *(_BYTE *)(a1 + 56) = 1;
  anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)v14);
  std::wstring::_Tidy_deallocate(v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
LABEL_6:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
  return a1;
}
