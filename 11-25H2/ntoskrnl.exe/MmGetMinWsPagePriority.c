/*
 * XREFs of MmGetMinWsPagePriority
 * Callers:
 *     EtwTraceAutoBoostConvertWaiterToOwner
 *     EtwTraceAutoBoostProcessLockEntry
 *     EtwTraceAutoBoostSetFloor
 *     KiVerifyXcpt15
 *     MiCommitPageTablesForVad
 *     MiComputeProcessUserVa
 *     MiReturnPageTablePageCommitment
 *     MiUnloadSystemImage
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspUpdateJobEffectivePriorityLimits
 * Callees:
 *     <none>
 */

__int64 MmGetMinWsPagePriority()
{
  return 1LL;
}
