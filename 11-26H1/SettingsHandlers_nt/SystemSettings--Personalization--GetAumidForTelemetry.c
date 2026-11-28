/*
 * XREFs of SystemSettings::Personalization::GetAumidForTelemetry @ 0x18017E3BC
 * Callers:
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180182AB0 (-Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180184CA0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18011AE6C (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ @ 0x1801549F4 (--0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x18015AD80 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UPackage@ApplicationMod.c)
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18015C2E0 (-FindPackagesForUser@-$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@De.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@Z @ 0x180162780 (-_lambda_invoker_cdecl_@_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@CA@AEBUIIntegratedServicesGeo.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z @ 0x18017AC6C (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System.c)
 *     ?PublisherDisplayName@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180183F7C (-PublisherDisplayName@-$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Win.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180229F14 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=6
const wchar_t *__fastcall SystemSettings::Personalization::GetAumidForTelemetry(__int64 a1)
{
  const unsigned __int16 *v3; // rax
  __int64 **PackagesForUser; // rax
  winrt *v5; // rax
  __int64 v6; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+90h] [rbp+18h] BYREF
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF
  struct IUnknown v12; // [rsp+A0h] [rbp+28h] BYREF
  volatile signed __int32 *v13; // [rsp+A8h] [rbp+30h] BYREF

  if ( !*(_QWORD *)(a1 + 16) )
    return 0LL;
  if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>((__int64 (__fastcall *)(__int64 *))a1) )
    return (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v12);
  v10 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v10,
    0LL);
  v3 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  if ( (int)ParseAppUserModelId(v3, &v10, 0LL) < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v10);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
    return L"unknownAumid";
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, v10);
  v9[0] = 0LL;
  PackagesForUser = (__int64 **)winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                                  (__int64 **)&v12,
                                  &v13,
                                  v9,
                                  v8);
  winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
    PackagesForUser,
    &v11);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v13);
  if ( !_lambda_4e5520e07e2a58037a4a6cdfef71092b_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 *)&v11) )
  {
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v10);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
    return 0LL;
  }
  v5 = winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
         &v11,
         (winrt *)v7);
  winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::PublisherDisplayName(
    v5,
    &v13);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v7);
  if ( winrt::operator==((__int64 *)&v13) || winrt::operator==((__int64 *)&v13) )
  {
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v10);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
    return (const wchar_t *)v6;
  }
  else
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v10);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
    return L"pseudoAumid";
  }
}
