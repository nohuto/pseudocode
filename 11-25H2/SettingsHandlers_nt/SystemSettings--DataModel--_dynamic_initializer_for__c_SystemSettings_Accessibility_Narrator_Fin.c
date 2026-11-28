/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__ @ 0x18000DD50
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180040CC0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800E4CFC (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

const wchar_t *SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__()
{
  LSTATUS v0; // eax
  unsigned int v1; // eax
  wchar_t *v2; // rbx
  const wchar_t *result; // rax
  unsigned int v4; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[4]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Str[256]; // [rsp+60h] [rbp-A0h] BYREF

  memset(hKey, 0, 24);
  memset_0(Str, 0, sizeof(Str));
  phkResult = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
          0,
          0x20019u,
          &phkResult) )
  {
    v0 = 0;
    if ( hKey[0] )
      v0 = RegCloseKey(hKey[0]);
    hKey[0] = phkResult;
    if ( !v0 )
    {
      v4 = 256;
      ATL::CRegKey::QueryStringValue((ATL::CRegKey *)hKey, L"ActivePolicyCode", Str, &v4);
      v1 = 255;
      if ( v4 < 0xFF )
        v1 = v4;
      Str[v1] = 0;
    }
  }
  v2 = wcsstr(Str, L"zh");
  ATL::CRegKey::Close((ATL::CRegKey *)hKey);
  dword_18042E360 = 3;
  qword_18042E368 = (__int64)SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::CreateInstance;
  qword_18042E370 = 0LL;
  qword_18042E380 = (__int64)&off_18041C080;
  byte_18042E378 = v2 == 0LL;
  qword_18042E388 = -2147483647LL;
  qword_18042E390 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  result = L"CheckForScriptsEnabled";
  qword_18042E398 = (__int64)L"CheckForScriptsEnabled";
  return result;
}
