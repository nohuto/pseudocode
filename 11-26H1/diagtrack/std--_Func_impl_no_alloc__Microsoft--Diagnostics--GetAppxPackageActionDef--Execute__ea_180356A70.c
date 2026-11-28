/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_25__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356A70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180239B60 (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180355E30 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_25__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rax
  char IsEducationEnvironment; // bl
  const wchar_t *v5; // rdx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
         *(__int64 (__fastcall *****)(_QWORD, void *, _QWORD **))(a1 + 8),
         &v7);
  IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(v3);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v7);
  v5 = L"Ok";
  if ( !IsEducationEnvironment )
    v5 = L"Not Ok";
  std::wstring::wstring(a2, (__int64)v5);
  return a2;
}
