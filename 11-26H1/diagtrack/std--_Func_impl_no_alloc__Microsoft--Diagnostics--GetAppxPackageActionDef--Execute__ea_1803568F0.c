/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_19__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803568F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEAC0 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x1801910F4 (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?GuestHost@?$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180250AE0 (-GuestHost@-$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@Sys.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_19__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 **v3; // rax
  __int64 *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v3 = (__int64 **)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
                     *(__int64 ***)(a1 + 8),
                     &v6);
  v4 = winrt::impl::consume_Windows_System_IKnownUserPropertiesStatics<winrt::Windows::System::IKnownUserPropertiesStatics>::GuestHost(
         v3,
         &v7);
  std::wstring::wstring(a2, v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v6);
  return a2;
}
