/*
 * XREFs of ?IsBootCorrelationIdForSessionPresent@Utils@implementation@Shell@Internal@Windows@winrt@@SA_NXZ
 * Callers:
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
bool __fastcall winrt::Windows::Internal::Shell::implementation::Utils::IsBootCorrelationIdForSessionPresent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  winrt::hstring *v5; // rax
  const WCHAR *v6; // rax
  LSTATUS ValueW; // ebx
  volatile signed __int32 *v9; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp+10h] BYREF
  HKEY v11; // [rsp+60h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v11 = 0LL;
  v4 = (__int64 *)winrt::hstring::hstring(
                    (winrt::hstring *)&v10,
                    L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
  v5 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v9, v4, (__int64)L"SystemId_boot");
  v6 = winrt::hstring::c_str(v5);
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v6, L"CorrelationId", 2u, 0LL, 0LL, 0LL);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v11);
  return ValueW == 0;
}
