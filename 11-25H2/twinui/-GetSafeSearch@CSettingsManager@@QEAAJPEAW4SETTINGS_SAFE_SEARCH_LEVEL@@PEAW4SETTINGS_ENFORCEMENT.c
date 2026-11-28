/*
 * XREFs of ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1E60
 * Callers:
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180185390 (-GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4S.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7D0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x1801A2D68 (-_GetFamilySafetyLevel@CSettingsManager@@AEAA-AW4SearchRestriction@Internal@FamilySafety@Windows.c)
 */

__int64 __fastcall CSettingsManager::GetSafeSearch(
        RTL_SRWLOCK *this,
        enum SETTINGS_SAFE_SEARCH_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 8);
  *(_DWORD *)a2 = this[12].Ptr;
  *(_DWORD *)a3 = BYTE2(this[13].Ptr) == 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  v7 = 0;
  v8 = 4;
  if ( (unsigned int)CSettingsManager::_GetFamilySafetyLevel(this) == 1 )
  {
    *(_DWORD *)a2 = 1;
    *(_DWORD *)a3 = 6;
  }
  else if ( (int)SHWindowsPolicyGetValue(&POLID_ConnectedSearchSafeSearch, &v7, &v8) >= 0 && v7 )
  {
    *(_DWORD *)a2 = v7;
    *(_DWORD *)a3 = 5;
  }
  return 0LL;
}
