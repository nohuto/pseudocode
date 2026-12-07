/*
 * XREFs of ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CSyncIntegrationManager_CreateInstance
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusChange(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v5; // ebx
  Microsoft::WRL::Details *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)v10);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, v10) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v10[0]
                                                                                                 + 32LL))(
           v10[0],
           a1 + 48,
           a2,
           a3,
           a4);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)v10);
  return v5;
}
