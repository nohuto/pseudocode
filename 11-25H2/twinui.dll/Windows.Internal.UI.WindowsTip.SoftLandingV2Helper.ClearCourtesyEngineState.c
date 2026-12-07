/*
 * XREFs of ?ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ
 * Callers:
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCourtesyEngineState(void)
{
  HKEY *phkResult; // rax
  signed int v1; // eax
  signed int v2; // eax
  unsigned int v3; // [rsp+30h] [rbp-30h] BYREF
  __int128 v4; // [rsp+38h] [rbp-28h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+10h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v1 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\SoftLanding", 0, 2u, phkResult);
  if ( v1 )
  {
    if ( v1 != 2 )
    {
      v3 = 0;
      v4 = 0LL;
      if ( v1 > 0 )
      {
        v1 = (unsigned __int16)v1 | 0x80070000;
      }
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, v1, &v3);
      throw (winrt::hresult_error *)pExceptionObject;
    }
  }
  else
  {
    v2 = RegDeleteValueW(hKey, L"LastCourtesyRenderTime");
    if ( (v2 & 0xFFFFFFFD) != 0 )
    {
      v3 = 0;
      v4 = 0LL;
      if ( v2 > 0 )
      {
        v2 = (unsigned __int16)v2 | 0x80070000;
      }
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, v2, &v3);
      throw (winrt::hresult_error *)pExceptionObject;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
