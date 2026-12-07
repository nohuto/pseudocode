/*
 * XREFs of ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  LSTATUS DWORD; // eax
  unsigned int v3; // edx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Policies\\Microsoft\\Windows\\System",
            L"AllowUserInfoAccess",
            &v4);
  v3 = 0;
  *((_BYTE *)this + 216) = 1;
  if ( DWORD >= 0 )
  {
    v3 = v4;
  }
  *((_DWORD *)this + 53) = v3;
  *((_BYTE *)this + 208) = v3 != 0;
}
