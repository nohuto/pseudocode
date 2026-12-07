/*
 * XREFs of ExfUnblockPushLock
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcpFeatureUsageProviderSubscriptionWrapper
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerProcessUsageDataProviders
 *     CmpCallCallBacksEx
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpDeleteKeyObject
 *     CmpEnumerateCallback
 *     CmpLateUnloadHiveWorker
 *     CmpPerformUnloadKey
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddTrans
 *     ExDestroyHandle
 *     ExpSnapShotHandleTables
 *     ExUnlockHandleTableEntry
 *     IopIsFileOpenOrSection
 *     MiLockImageSection
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     NtWriteFile
 *     ObCloseHandleTableEntry
 *     ObpEnumFindHandleProcedure
 *     ObpProcessRemoveObjectQueue
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObQueryObjectAuditingByHandle
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleProcessWalkWorker
 *     PopBatteryWorker
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspClearProcessThreadCidRefs
 *     PspThreadFromTicket
 *     PsSetVmProcessorHostProcess
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     ExpUnblockPushLock
 */

NTSTATUS __fastcall ExfUnblockPushLock(volatile __int64 *a1, void *a2)
{
  return ExpUnblockPushLock(a1, a2, 0);
}
