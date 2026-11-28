/*
 * XREFs of ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801863B0
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x180184BC0 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x18018C990 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018D5B4 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A2A00 (-GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetUseConnectedSearchSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int UseConnectedSearch; // r8d
  CSettingsManager *v7; // rcx
  bool v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  UseConnectedSearch = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( UseConnectedSearch >= 0 )
  {
    v7 = (CSettingsManager *)*((_QWORD *)this + 65);
    v10 = 0;
    v9 = 0;
    UseConnectedSearch = CSettingsManager::GetUseConnectedSearch(v7, &v9, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v10);
    if ( UseConnectedSearch >= 0 )
    {
      *a2 = v9;
      if ( a3 )
        *(_DWORD *)a3 = v10;
    }
  }
  return (unsigned int)UseConnectedSearch;
}
