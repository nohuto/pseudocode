/*
 * XREFs of BcdFlushStore
 * Callers:
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopBcdClearPendingResume
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     BiSanitizeHandle
 *     ZwFlushKey
 */

NTSTATUS BcdFlushStore(HANDLE BcdStoreHandle)
{
  char IsOfflineHandle; // di
  NTSTATUS v3; // eax
  NTSTATUS v4; // r8d
  void *v6; // rax
  NTSTATUS v7; // ebx

  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  v3 = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( v3 >= 0 )
  {
    v6 = (void *)BiSanitizeHandle((__int64)BcdStoreHandle);
    v7 = ZwFlushKey(v6);
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v7;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdFlushStore: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
    return v4;
  }
}
