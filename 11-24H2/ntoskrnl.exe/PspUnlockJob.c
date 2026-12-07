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

void __fastcall PspUnlockJob(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  ExReleaseResourceLite((PERESOURCE)(a1 + 56));
  if ( a2 )
  {
    if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
    {
      KiCheckForKernelApcDelivery(v4, v3, v5, v6);
    }
  }
}
