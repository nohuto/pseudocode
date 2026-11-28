/*
 * XREFs of ?ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x1803220C8
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x180204AE8 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180203F24 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCourtesyEngineState(void)
{
  HKEY *phkResult; // rax
  int v1; // eax
  int v2; // eax
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+10h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         (LPCWSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\SoftLanding",
         0,
         2u,
         phkResult);
  if ( v1 )
  {
    if ( v1 != 2 )
    {
      if ( v1 > 0 )
        v1 = (unsigned __int16)v1 | 0x80070000;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)v1);
      throw (winrt::hresult_error *)pExceptionObject;
    }
  }
  else
  {
    v2 = RegDeleteValueW(hKey, (LPCWSTR)L"LastCourtesyRenderTime");
    if ( (v2 & 0xFFFFFFFD) != 0 )
    {
      if ( v2 > 0 )
        v2 = (unsigned __int16)v2 | 0x80070000;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)v2);
      throw (winrt::hresult_error *)pExceptionObject;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
