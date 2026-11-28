/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_14__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180341B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180019C98 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?Version@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18034140C (-Version@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winr.c)
 *     ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x180341458 (-VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_14__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rax
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
         *(__int64 ***)(a1 + 16),
         &v8);
  v4 = (unsigned __int16 *)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::Version(
                             v3,
                             &v7);
  Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString(v5, a2, v4);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v8);
  return a2;
}
