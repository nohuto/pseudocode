/*
 * XREFs of ?IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z @ 0x18011332C
 * Callers:
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180111FC4 (-GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsGPDisableLocation(SystemSettings::DataModel *this, HKEY a2)
{
  bool v2; // bl
  int Data; // [rsp+48h] [rbp+10h] BYREF
  DWORD cbData; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  hKey = 0LL;
  Data = 0;
  if ( !RegOpenKeyExW((HKEY)this, L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors", 0, 0x20019u, &hKey) )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"DisableLocation", 0LL, 0LL, (LPBYTE)&Data, &cbData) )
      v2 = Data != 0;
    RegCloseKey(hKey);
  }
  return v2;
}
