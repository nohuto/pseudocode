/*
 * XREFs of ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180185680
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018CC24 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1D88 (-GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1F8C (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchPrivacySetting(
        CConnectedSearchShellService *this,
        enum SETTINGS_SEARCH_PRIVACY_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int ShareHistory; // edi
  CSettingsManager *v7; // rcx
  CSettingsManager *v8; // rcx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-10h] BYREF
  int v12; // [rsp+24h] [rbp-Ch] BYREF
  int v13; // [rsp+28h] [rbp-8h] BYREF
  bool v14; // [rsp+68h] [rbp+38h] BYREF
  bool v15; // [rsp+70h] [rbp+40h] BYREF
  int v16; // [rsp+78h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 1;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v11 = 0;
  v13 = 4;
  ShareHistory = 0;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ConnectedSearchPrivacy, &v11, &v13) >= 0 && v11 )
  {
    *(_DWORD *)a2 = v11;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else
  {
    ShareHistory = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
    if ( ShareHistory >= 0 )
    {
      v7 = (CSettingsManager *)*((_QWORD *)this + 65);
      v16 = 0;
      v14 = 0;
      ShareHistory = CSettingsManager::GetShareHistory(v7, &v14, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v16);
      if ( ShareHistory >= 0 )
      {
        v8 = (CSettingsManager *)*((_QWORD *)this + 65);
        v12 = 0;
        v15 = 0;
        ShareHistory = CSettingsManager::GetLocationAwareness(v8, &v15, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v12);
        if ( ShareHistory >= 0 )
        {
          *(_DWORD *)a2 = v14 ? 2 - v15 : 3;
          if ( a3 )
          {
            v9 = v12;
            if ( v16 > v12 )
              v9 = v16;
            *(_DWORD *)a3 = v9;
          }
        }
      }
    }
  }
  return (unsigned int)ShareHistory;
}
