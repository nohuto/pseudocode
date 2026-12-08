/*
 * XREFs of ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$ActivateInstance@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUIXamlMetadataProvider@Markup@Xaml@UI@23@XZ
 *     ??$as@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@UIObjMgr@@$0A@@impl@winrt@@YA?AUIXamlMetadataProvider@Markup@Xaml@UI@Windows@1@PEAUIObjMgr@@@Z
 *     ??$call@P6A?AUXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@AEBUIXamlExtensionsStatics@2345@@Z@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@2@AEBUIXamlExtensionsStatics@4562@@Z@Z
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ??0hresult_class_not_available@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?XamlMetadataProvider@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this)
{
  HRESULT v2; // eax
  LPVOID v3; // rbx
  __int64 v4; // r8
  signed int v5; // eax
  LPVOID v6; // rbx
  const struct winrt::impl::slim_source_location *v7; // rbx
  signed int v8; // [rsp+30h] [rbp-69h] BYREF
  IID rclsid; // [rsp+38h] [rbp-61h] BYREF
  __int64 v10; // [rsp+50h] [rbp-49h] BYREF
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall *v11)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // [rsp+58h] [rbp-41h] BYREF
  __int64 v12; // [rsp+60h] [rbp-39h] BYREF
  unsigned int pExceptionObject; // [rsp+68h] [rbp-31h] BYREF
  __int128 v14; // [rsp+70h] [rbp-29h]
  __int64 v15[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v16[4]; // [rsp+90h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v18[4]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+D8h] [rbp+3Fh] BYREF

  rclsid = CLSID_XamlRuntimeSiteAggregator;
  ppv = 0LL;
  pExceptionObject = 0;
  v14 = 0LL;
  v2 = CoCreateInstance_0(&rclsid, 0LL, 1u, &winrt::impl::guid_v<IObjMgr>, &ppv);
  winrt::check_hresult(&v8, v2, &pExceptionObject);
  v3 = ppv;
  v15[0] = (__int64)ppv;
  v18[0] = (__int64)L"Microsoft.UI.Xaml.XamlTypeInfo.XamlControlsXamlMetaDataProvider";
  v18[1] = 63LL;
  winrt::param::hstring::hstring((__int64)v16, v18);
  winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v10, v16, v4);
  if ( !v10 )
  {
    v7 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)&rclsid);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v18,
      L"Failed to get factory for XamlControlsXamlMetaDataProvider");
    winrt::hresult_class_not_available::hresult_class_not_available(
      (winrt::hresult_class_not_available *)&pExceptionObject,
      (const struct winrt::param::hstring *)v18,
      v7);
    throw (winrt::hresult_class_not_available *)&pExceptionObject;
  }
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>(
    &v10,
    &v12);
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v3 + 24LL))(v3, v12);
  v15[1] = (__int64)&qword_18095E188;
  _InterlockedIncrement64(&qword_18095E188);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics> )
  {
    v18[0] = 0LL;
    pExceptionObject = 0;
    v14 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>,
           v18);
    winrt::check_hresult((signed int *)&v11, v5, &pExceptionObject);
    v19 = v18[0];
    _InterlockedDecrement64(&qword_18095E188);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E188);
    v11 = _lambda_fbc83b1fe666e9204d492b54b5fecab0_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>::call<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions (*)(winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics const &)>(
      0LL,
      (__int64)&v19,
      (void (__fastcall **)(__int64, __int64 *))&v11);
  }
  v6 = ppv;
  if ( v19 )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions<winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensions>::XamlMetadataProvider(
      &v19,
      &ppv);
    (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v6 + 24LL))(v6, ppv);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&ppv);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  winrt::impl::as<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,IObjMgr,0>(
    &rclsid,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, _QWORD **))v6);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 8, (__int64 *)&rclsid);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&rclsid);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  if ( v6 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v15);
  }
}
