/*
 * XREFs of ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z
 * Callers:
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::Mutex::Lock(__int64 a1, __int64 a2, DWORD a3)
{
  void *v3; // rbx
  __int64 result; // rax

  v3 = *(void **)(a1 + 8);
  *(_DWORD *)a2 = WaitForSingleObjectEx(v3, a3, 0);
  result = a2;
  *(_QWORD *)(a2 + 8) = v3;
  return result;
}
