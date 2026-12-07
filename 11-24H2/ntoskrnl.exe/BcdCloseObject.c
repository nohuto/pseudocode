/*
 * XREFs of BcdCloseObject
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntryToBcdObject
 *     BiBuildIdentifierList
 *     BiCreateEfiEntry
 *     BiExportEfiBootManager
 *     BiGetDefaultBootEntryIdentifier
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopAllocateHiberContext
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetPendingResume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiIsOfflineHandle
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdCloseObject(HANDLE BcdObjectHandle)
{
  char IsOfflineHandle; // di
  NTSTATUS result; // eax

  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    BiCloseKey(BcdObjectHandle);
    return BiReleaseBcdSyncMutant(IsOfflineHandle);
  }
  return result;
}
