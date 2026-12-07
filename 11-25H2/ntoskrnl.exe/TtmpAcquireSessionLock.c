/*
 * XREFs of TtmpAcquireSessionLock
 * Callers:
 *     TtmCleanupCurrentSession
 *     TtmInitCurrentSession
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCloseTerminalHandle
 *     TtmpDeleteQueue
 *     TtmpInitiateModernStandbyTransition
 *     TtmpScheduledEvaluationWorker
 *     TtmpSessionPowerControl
 *     TtmpSessionWorker
 *     TtmpStopCallout
 *     TtmpTerminal0PowerSettingCallback
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN TtmpAcquireSessionLock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
}
