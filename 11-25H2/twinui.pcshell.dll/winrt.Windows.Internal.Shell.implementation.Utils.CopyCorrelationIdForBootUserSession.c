/*
 * XREFs of ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 * Callers:
 *     ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$CorrelationIdCopied@AEAY0BAE@G@CloudPCTelemetry@@SAXAEAY0BAE@G@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?IsBootCorrelationIdForSessionPresent@Utils@implementation@Shell@Internal@Windows@winrt@@SA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::Utils::CopyCorrelationIdForBootUserSession(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const unsigned __int16 *v8; // r8
  __int64 *v9; // rax
  winrt::hstring *v10; // rax
  const WCHAR *v11; // rax
  LSTATUS v12; // ebx
  __int64 v13; // rax
  unsigned __int32 v14; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp-A0h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  char v20; // [rsp+78h] [rbp-88h]
  WCHAR Data[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( !winrt::Windows::Internal::Shell::implementation::Utils::IsBootCorrelationIdForSessionPresent(v5, v4, v6, v7) )
  {
    memset_0(Data, 0, 0x208uLL);
    hKey = 0LL;
    CloudPCHelpers::GetCorrelationId(Data, (wchar_t *)L"SystemId_boot", v8);
    p_hKey = &hKey;
    phkResult = 0LL;
    v20 = 1;
    v9 = (__int64 *)winrt::hstring::hstring(
                      (winrt::hstring *)&v17,
                      L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
    v10 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v16, v9, (__int64)L"SystemId_boot");
    v11 = winrt::hstring::c_str(v10);
    v12 = RegCreateKeyExW(HKEY_CURRENT_USER, v11, 0, 0LL, 1u, 0x20006u, 0LL, &phkResult, 0LL);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
    if ( !v12 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( Data[v13] );
      v14 = RegSetValueExW(hKey, L"CorrelationId", 0, 1u, (const BYTE *)Data, 2 * v13 + 2);
      if ( v14 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          180LL,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\Utils.h",
          (const char *)v14);
      }
      else
      {
        CloudPCTelemetry::CorrelationIdCopied<unsigned short (&)[260]>(Data);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
}
