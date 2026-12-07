/*
 * XREFs of ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callers:
 *     ?GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetSafeSearchSetting(
        CConnectedSearchShellService *this,
        enum SETTINGS_SAFE_SEARCH_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int SafeSearch; // r8d
  RTL_SRWLOCK *v7; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a2 = 2;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  SafeSearch = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( SafeSearch >= 0 )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 65);
    v9 = 0;
    SafeSearch = CSettingsManager::GetSafeSearch(v7, a2, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v9);
    if ( SafeSearch >= 0 )
    {
      if ( a3 )
      {
        *(_DWORD *)a3 = v9;
      }
    }
  }
  return (unsigned int)SafeSearch;
}
