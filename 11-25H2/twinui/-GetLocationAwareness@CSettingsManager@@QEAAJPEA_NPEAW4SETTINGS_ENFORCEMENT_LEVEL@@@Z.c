/*
 * XREFs of ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1D88
 * Callers:
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801850D0 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180185680 (-GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7D0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsManager::GetLocationAwareness(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  LPVOID v6; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&ppv, this + 6);
  *a2 = BYTE3(this[11].Ptr);
  *(_DWORD *)a3 = LOBYTE(this[13].Ptr) == 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&ppv);
  if ( HIDWORD(this[13].Ptr) )
  {
    *a2 = 0;
    *(_DWORD *)a3 = 2;
  }
  else
  {
    ppv = 0LL;
    if ( CoCreateInstance(
           &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
           0LL,
           4u,
           &GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
           &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv) < 0 )
    {
      *a2 = 0;
      *(_DWORD *)a3 = 4;
    }
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}
