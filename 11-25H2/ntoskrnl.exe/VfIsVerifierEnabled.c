/*
 * XREFs of VfIsVerifierEnabled
 * Callers:
 *     IopLoadUnloadDriver
 *     IoShutdownSystem
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KsepPatchDriverImportsTable
 *     MiIssueDllInitializeCall
 *     MiUnloadApproved
 *     PipDmgIsDmaVerifierEnabled
 *     PopDripsWatchdogTakeAction
 *     PopInvokeSystemStateHandler
 *     PopMarkComponentsBootPhase
 *     VfDriverUnloadImage
 * Callees:
 *     <none>
 */

__int64 VfIsVerifierEnabled()
{
  return (unsigned int)ViVerifierEnabled;
}
