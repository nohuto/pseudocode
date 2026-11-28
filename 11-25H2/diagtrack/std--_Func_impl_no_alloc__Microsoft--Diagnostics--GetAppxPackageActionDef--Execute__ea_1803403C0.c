/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_12__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803403C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180019C98 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?Architecture@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801FD164 (-Architecture@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows.c)
 *     ?ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4ProcessorArchitecture@System@Windows@winrt@@@Z @ 0x18033E00C (-ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_12__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v3 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
         *(__int64 ***)(a1 + 16),
         &v6);
  LODWORD(v7) = winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::Architecture(v3);
  Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString(v4, a2, &v7);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v6);
  return a2;
}
