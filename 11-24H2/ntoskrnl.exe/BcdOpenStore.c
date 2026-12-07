/*
 * XREFs of BcdOpenStore
 * Callers:
 *     PoInitHiberServices
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAllocateHiberContext
 *     PopBcdOpen
 *     PopFreeHiberContext
 *     PopValidateWinresume
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiLogMessage
 *     BiOpenSystemStore
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdOpenStore(PCUNICODE_STRING BcdFilePath, BCD_OPEN_FLAGS BcdOpenFlags, PHANDLE BcdStoreHandle)
{
  char v3; // di
  __int32 v6; // esi
  NTSTATUS v7; // eax
  NTSTATUS v8; // r10d
  __int64 v10; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // ebx
  unsigned int v13; // r9d
  int v14; // eax

  v3 = BcdOpenFlags & 1;
  v6 = BcdOpenFlags & 2;
  v7 = BiAcquireBcdSyncMutant(BcdOpenFlags & 1);
  if ( v7 >= 0 )
  {
    BiLogMessage(2LL, (__int64)L"Opening store. Flags: 0x%x", (unsigned int)BcdOpenFlags);
    if ( v3 )
    {
      v12 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( v6 )
      {
        BiLogMessage(v10, (__int64)L"Store will be synchronized with firmware.", v11);
      }
      else
      {
        v13 = v10;
      }
      v14 = BiOpenSystemStore((__int64 *)BcdStoreHandle, v13);
      v12 = v14;
      if ( v14 < 0 )
      {
        BiLogMessage(4LL, (__int64)L"Failed to open system store. Status: %x", (unsigned int)v14);
      }
    }
    BiReleaseBcdSyncMutant(v3);
    return v12;
  }
  else
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdOpenStore: Failed to acquire BCD sync Mutant. Store: %wsFlags: 0x%x Status: %x",
      (__int64)L"NULL",
      (unsigned int)BcdOpenFlags,
      v7);
    return v8;
  }
}
