/*
 * XREFs of ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall SystemSettings::DataModel::IsAutoDownloadDisabled(SystemSettings::DataModel *this)
{
  unsigned int v1; // eax
  bool v2; // bl
  unsigned int v4; // [rsp+20h] [rbp-E0h] BYREF
  HKEY v5[3]; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t Str[256]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v5, 0, sizeof(v5));
  memset_0(Str, 0, sizeof(Str));
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v5,
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
                        0x20019u) )
  {
    v4 = 256;
    ATL::CRegKey::QueryStringValue(v5, L"ActivePolicyCode", (BYTE *)Str, &v4);
    v1 = 255;
    if ( v4 < 0xFF )
    {
      v1 = v4;
    }
    Str[v1] = 0;
  }
  v2 = wcsstr(Str, L"zh") != 0LL;
  ATL::CRegKey::Close(v5);
  return v2;
}
