/*
 * XREFs of ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ
 * Callers:
 *     ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IconLayoutEngine::IsSpotlightIconPresent(IconLayoutEngine *this)
{
  HKEY *phkResult; // rax
  bool v2; // bl
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         0,
         0x20019u,
         phkResult) == 0;
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v2;
}
