/*
 * XREFs of ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x180112820
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x180114948 (-_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::GetValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  int v6; // eax
  unsigned int v7; // r9d
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 216) )
    SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(this);
  v6 = *((_DWORD *)this + 53);
  if ( v6 )
    return v6 == 1;
  v9 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
              (const WCHAR *)L"AppsReadAccess",
              a4,
              &v9) >= 0
    || (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
              (const WCHAR *)L"AppsReadAccess",
              v7,
              &v9) >= 0 )
  {
    return v9 != 0;
  }
  return v4;
}
