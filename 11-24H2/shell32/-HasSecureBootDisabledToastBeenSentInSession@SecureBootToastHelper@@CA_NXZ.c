/*
 * XREFs of ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x18010EE44
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x18010EF30 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bool SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession(void)
{
  bool v0; // bl
  HKEY *v1; // rax
  HKEY *phkResult; // rax
  DWORD dwDisposition; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  HKEY v6; // [rsp+60h] [rbp-18h] BYREF

  v0 = 1;
  hKey = 0LL;
  v1 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( (int)SHCreateSessionKey(131078LL, v1) >= 0 )
  {
    v6 = 0LL;
    dwDisposition = 0;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v6);
    if ( !RegCreateKeyExW(hKey, L"SecureBootDisabledToastSent", 0, 0LL, 1u, 0x2001Fu, 0LL, phkResult, &dwDisposition) )
      v0 = dwDisposition != 1;
    if ( v6 )
      RegCloseKey(v6);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v0;
}
