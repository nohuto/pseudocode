/*
 * XREFs of NvmeNamespaceCheckAndAcquirePoFx
 * Callers:
 *     NvmeAdapterPoFxSetDeviceIdleTimeout
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeCompletionDpcRoutine
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeIoCompletionRedirectDpcRoutine
 *     NvmeNamespaceActiveConditionStep1
 *     NvmeNamespaceCancelWaitWakeIrp
 *     NvmeNamespaceDirectedPowerDown
 *     NvmeNamespaceDirectedPowerDownCompletion
 *     NvmeNamespaceDirectedPowerUp
 *     NvmeNamespaceDirectedPowerUpRequestD0
 *     NvmeNamespaceIdleCondition
 *     NvmeNamespaceIdleState
 *     NvmeNamespacePoFxD0Completion
 *     NvmeNamespacePoFxD3Completion
 *     NvmeNamespacePoFxWaitWakeCompletion
 *     NvmeNamespacePowerNotRequiredStep1
 *     NvmeNamespacePowerRequiredStep1
 *     NvmeNamespacePowerRequiredStep2
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 *     NvmeNamespaceRegisterForIdleDetection
 *     NvmeProcessIoForResetRecovery
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NvmeNamespaceCheckAndAcquirePoFx(__int64 a1)
{
  __int64 v1; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 && *(_QWORD *)(v1 + 8) && (v2 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v1 + 40)) != 0LL )
  {
    return ExAcquireRundownProtectionCacheAware(v2);
  }
  else
  {
    return 0;
  }
}
