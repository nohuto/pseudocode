/*
 * XREFs of BcdCloseStore
 * Callers:
 *     BiLoadSystemStore
 *     PoInitHiberServices
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAllocateHiberContext
 *     PopBcdClose
 *     PopFreeHiberContext
 *     PopValidateWinresume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseStore
 *     BiIsOfflineHandle
 *     BiIsSynchFirmwareEntries
 *     BiIsSystemStore
 *     BiIsWinPEBoot
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdCloseStore(HANDLE BcdStoreHandle)
{
  char IsOfflineHandle; // si
  NTSTATUS v3; // eax
  __int64 v4; // r8
  char v5; // r8
  NTSTATUS v6; // ebx
  NTSTATUS v8; // r8d
  unsigned int v9; // ebx
  bool IsWinPEBoot; // al

  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  v3 = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( v3 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"BcdCloseStore: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
    return v8;
  }
  else
  {
    if ( BiIsSystemStore((__int64)BcdStoreHandle) )
    {
      v9 = BiIsSynchFirmwareEntries((char)BcdStoreHandle) ? 4 : 0;
      IsWinPEBoot = BiIsWinPEBoot();
      v4 = v9 | 2;
      if ( !IsWinPEBoot )
      {
        v4 = v9;
      }
    }
    else
    {
      v4 = 2LL;
    }
    BiLogMessage(2LL, (__int64)L"Closing store. Flags: 0x%x", v4);
    v6 = BiCloseStore((__int64)BcdStoreHandle, v5);
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v6;
  }
}
