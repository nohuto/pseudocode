/*
 * XREFs of ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$ActivateInstance@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUIXamlMetadataProvider@Markup@Xaml@UI@23@XZ
 *     ??$as@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@UIObjMgr@@$0A@@impl@winrt@@YA?AUIXamlMetadataProvider@Markup@Xaml@UI@Windows@1@PEAUIObjMgr@@@Z
 *     ??$call@P6A?AUXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@AEBUIXamlExtensionsStatics@2345@@Z@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@2@AEBUIXamlExtensionsStatics@4562@@Z@Z
 *     ??$capture@UIObjMgr@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIObjMgr@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 *     ??$try_get_activation_factory@UXamlControlsXamlMetaDataProvider@XamlTypeInfo@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@winrt@@YA?A_PXZ
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?DefaultProviders@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AU?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@56@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetMicrosoftResourceManager@?$consume_Windows_ApplicationModel_Resources_Core_Internal_ISystemResourceManagerStatics@UISystemResourceManagerStatics@Internal@Core@Resources@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?XamlMetadataProvider@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  void **v5; // r9
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi
  signed int v9; // eax
  LPVOID v10; // rbx
  LPVOID v11; // rbx
  __int64 v12; // rax
  LPVOID v13; // [rsp+38h] [rbp-49h] BYREF
  unsigned int Data1; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 Data2; // [rsp+44h] [rbp-3Dh]
  unsigned __int16 Data3; // [rsp+46h] [rbp-3Bh]
  __int128 v17; // [rsp+48h] [rbp-39h]
  unsigned int pExceptionObject; // [rsp+58h] [rbp-29h] BYREF
  __int128 v19; // [rsp+60h] [rbp-21h]
  __int64 *v20; // [rsp+70h] [rbp-11h]
  __int64 v21[4]; // [rsp+78h] [rbp-9h] BYREF
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall *v22)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // [rsp+98h] [rbp+17h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+1Fh] BYREF
  struct IUnknown v24; // [rsp+A8h] [rbp+27h] BYREF
  int v25; // [rsp+B0h] [rbp+2Fh] BYREF
  DWORD v26; // [rsp+B8h] [rbp+37h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+3Fh] BYREF

  Data1 = CLSID_XamlRuntimeSiteAggregator.Data1;
  Data2 = CLSID_XamlRuntimeSiteAggregator.Data2;
  Data3 = CLSID_XamlRuntimeSiteAggregator.Data3;
  *(_QWORD *)&v17 = *(_QWORD *)CLSID_XamlRuntimeSiteAggregator.Data4;
  v22 = 0LL;
  v26 = 1;
  ___capture_UIObjMgr__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIObjMgr___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    &v13,
    a2,
    (const IID *)&Data1,
    (IUnknown **)&v22,
    &v26);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetImpl'::`2'::impl) )
  {
    winrt::try_get_activation_factory<winrt::Microsoft::UI::Xaml::XamlTypeInfo::XamlControlsXamlMetaDataProvider,winrt::Windows::Foundation::IActivationFactory>(
      &v23,
      v3,
      v4);
    if ( !v23 )
    {
      Data1 = 0;
      v17 = 0LL;
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)v21,
        L"Failed to get factory for XamlControlsXamlMetaDataProvider");
      winrt::hresult_error::hresult_error(
        (__int64)&pExceptionObject,
        winrt::impl::error_class_not_available,
        v21,
        &Data1);
      throw (winrt::hresult_class_not_available *)&pExceptionObject;
    }
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>(
      &v23,
      &v24);
    lpVtbl = v24.lpVtbl;
    (*(void (__fastcall **)(LPVOID, IUnknownVtbl *))(*(_QWORD *)v13 + 24LL))(v13, v24.lpVtbl);
    if ( lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v24);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
    }
  }
  else
  {
    winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::DefaultProviders((winrt *)&v24, v3, v4, v5);
    v8 = 0;
    v25 = 0;
    pExceptionObject = 0;
    v19 = 0LL;
    v9 = (*((__int64 (__fastcall **)(IUnknownVtbl *, int *))v24.lpVtbl->QueryInterface + 7))(v24.lpVtbl, &v25);
    winrt::check_hresult((signed int *)&v23, v9, &pExceptionObject);
    v10 = v13;
    while ( v8 != v25 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>::GetAt(
        (__int64 *)&v24,
        (winrt *)&v27,
        v8);
      (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 24LL))(v10, v27);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
      ++v8;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  }
  v20 = &qword_180947FC8;
  _InterlockedIncrement64(&qword_180947FC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics> )
  {
    winrt::impl::consume_Windows_ApplicationModel_Resources_Core_Internal_ISystemResourceManagerStatics<winrt::Windows::ApplicationModel::Resources::Core::Internal::ISystemResourceManagerStatics>::GetMicrosoftResourceManager(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>,
      &v23);
    _InterlockedDecrement64(&qword_180947FC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947FC8);
    v22 = _lambda_fbc83b1fe666e9204d492b54b5fecab0_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>::call<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions (*)(winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics const &)>(
      v7,
      (__int64)&v23,
      (void (__fastcall **)(__int64, __int64 *))&v22);
  }
  v11 = v13;
  v12 = v23;
  if ( v23 )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions<winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensions>::XamlMetadataProvider(
      &v23,
      &v27);
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v11 + 24LL))(v11, v27);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    v12 = v23;
  }
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
  }
  winrt::impl::as<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,IObjMgr,0>(
    &v24,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, _QWORD **))v11);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 8, &v24);
  if ( v24.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v24);
  }
  if ( v11 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v13);
  }
}
