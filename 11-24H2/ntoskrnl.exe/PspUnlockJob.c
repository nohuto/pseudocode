/*
 * XREFs of PspUnlockJob
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PsInsertPermanentSiloContextEx
 *     PspAllocateAndQueryNotificationChannel
 *     PspCompleteServerSiloShutdownDeferred
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnforceLimitsJobPostCallback
 *     PspEvaluateAndNotifyEmptyJob
 *     PspGetNextJobProcess
 *     PspJobClose
 *     PspJobDelete
 *     PspJobNotificationWorker
 *     PspLockRootJobFromProcess
 *     PspNotificationPacketCallback
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 *     PspQuitNextJobProcess
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspSetJobIoRateControl
 *     PspSetNetRateControl
 * Callees:
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJob(__int64 a1, struct _KTHREAD *a2)
{
  ExReleaseResourceLite((PERESOURCE)(a1 + 56));
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
