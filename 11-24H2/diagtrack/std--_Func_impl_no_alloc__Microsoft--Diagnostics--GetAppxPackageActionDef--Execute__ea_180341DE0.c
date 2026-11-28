/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_23__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180341DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180194278 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?IsPartiallyStaged@?$consume_Windows_ApplicationModel_IPackageStatus2@UPackageStatus@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180340C90 (-IsPartiallyStaged@-$consume_Windows_ApplicationModel_IPackageStatus2@UPackageStatus@Application.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180341220 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_23__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  char IsPartiallyStaged; // al
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
         *(__int64 (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 8),
         &v6);
  IsPartiallyStaged = winrt::impl::consume_Windows_ApplicationModel_IPackageStatus2<winrt::Windows::ApplicationModel::PackageStatus>::IsPartiallyStaged((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v3);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, IsPartiallyStaged);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v6);
  return a2;
}
