/*
 * XREFs of BcdMarkAsSystemStore
 * Callers:
 *     BcdSetSystemStore
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiIsOfflineHandle
 *     BiReleaseBcdSyncMutant
 *     BiSetRegistryValue
 */

NTSTATUS BcdMarkAsSystemStore(HANDLE BcdStoreHandle)
{
  char IsOfflineHandle; // di
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx
  int v5; // [rsp+48h] [rbp+10h] BYREF

  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    v5 = 1;
    v4 = BiSetRegistryValue((__int64)BcdStoreHandle, L"System", L"Description", 4u, &v5, 4u);
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v4;
  }
  return result;
}
