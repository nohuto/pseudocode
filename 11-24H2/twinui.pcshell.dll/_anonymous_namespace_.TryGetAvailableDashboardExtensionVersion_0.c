/*
 * XREFs of _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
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
 *     ??$call@AEAV_lambda_6d00043e8e6068abd62a830dd09eee93_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6d00043e8e6068abd62a830dd09eee93_@@@Z
 *     ??$DashboardExtensionVersion@PEBG@DashboardManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBW4AppExtensionOptions@AppExtensions@ApplicationModel@WindowsUdk@3@@Z
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetTextFromProperty
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(__int64 a1)
{
  __int64 *v2; // rcx
  void (__fastcall ***v3)(_QWORD, void *, _QWORD); // rcx
  unsigned __int16 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v13; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-C0h] BYREF
  void (__fastcall ***v15)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp-B8h] BYREF
  struct winrt::impl::shared_hstring_header *v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v18[3]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19[4]; // [rsp+88h] [rbp-78h] BYREF
  void (__fastcall ***v20)(_QWORD, void *, _QWORD *); // [rsp+A8h] [rbp-58h] BYREF
  void *v21[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[56]; // [rsp+D0h] [rbp-30h] BYREF

  v16[0] = (struct winrt::impl::shared_hstring_header *)a1;
  v11 = 24;
  v17[0] = L"com.microsoft.windows.extension.dashboard";
  v17[1] = 41LL;
  winrt::hstring::hstring(v16, (__int64)v17);
  v19[0] = (__int64)v16[0];
  v18[0] = v19;
  v18[1] = &v11;
  v18[2] = &qword_180948008;
  _InterlockedIncrement64(&qword_180948008);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v10,
      v19,
      &v11);
    _InterlockedDecrement64(&qword_180948008);
  }
  else
  {
    _InterlockedDecrement64(&qword_180948008);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_6d00043e8e6068abd62a830dd09eee93_ &>(
      v2,
      &v10,
      (__int64)v18);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v16);
  if ( v10 )
  {
    winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
      &v10,
      &v12);
    if ( v12 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"Version");
      v3 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                              &v12,
                                                              (winrt *)&v13,
                                                              v21);
      if ( v3 )
      {
        v20 = 0LL;
        (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v20);
        v15 = v20;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v13 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
      }
      anonymous_namespace_::TryGetTextFromProperty((winrt::hstring *)&v14, &v15);
      v13 = winrt::hstring::c_str((winrt::hstring *)&v14);
      DashboardManagerTelemetry::DashboardExtensionVersion<unsigned short const *>(&v13);
      v4 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v14);
      std::wstring::wstring((char **)v21, v4);
      v5 = anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v22, v21);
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
      anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)v22);
      std::wstring::_Tidy_deallocate(v21);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
      return a1;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  *(_BYTE *)(a1 + 56) = 0;
  return a1;
}
