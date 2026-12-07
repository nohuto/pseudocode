/*
 * XREFs of KiQueryUnbiasedInterruptTime
 * Callers:
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 *     ?StIdleTimeoutProcess@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     CmpInitializeDelayedCloseTable
 *     CmpInitializeTransactions
 *     ExpWorkerInitialization
 *     FsRtlInitializeOplockPerf
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockPerfSummarizeData
 *     HvMarkBaseBlockDirty
 *     MiAdjustModifiedPageLoad
 *     MiCheckFreeModifiedReservations
 *     MiGenerateSecureCookie
 *     MiInitializeNonPagedPool
 *     MiNoPagesLastChance
 *     MmVerifierTrimMemory
 *     ObpProcessRemoveObjectQueue
 *     PopBatteryWorker
 *     PopBlackBoxDirectAccess
 *     PopBroadcastBlameBugcheckCallback
 *     PopDiagInitialize
 *     PopEtEnergyTrackerCreate
 *     PopRecordPoIrpBlackboxInformation
 *     PspAllocateProcess
 *     PspInitPhase2
 *     sub_1407D3060
 * Callees:
 *     <none>
 */

unsigned __int64 KiQueryUnbiasedInterruptTime()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}
