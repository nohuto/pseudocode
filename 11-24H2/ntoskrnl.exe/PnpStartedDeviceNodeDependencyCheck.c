/*
 * XREFs of PnpStartedDeviceNodeDependencyCheck
 * Callers:
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase3
 *     PnpCancelRemoveLockedDeviceNode
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PipAttemptDependentsStart
 *     PnpReleaseDependencyRelationsLock
 */

void __fastcall PnpStartedDeviceNodeDependencyCheck(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  PipAttemptDependentsStart(a1);
  PnpReleaseDependencyRelationsLock();
}
