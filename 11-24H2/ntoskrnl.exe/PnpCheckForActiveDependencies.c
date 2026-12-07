/*
 * XREFs of PnpCheckForActiveDependencies
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessQueryDeviceState
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PipCheckForUnsatisfiedDependencies
 *     PipIsDevNodeDNStarted
 *     PnpReleaseDependencyRelationsLock
 */

char __fastcall PnpCheckForActiveDependencies(__int64 a1, unsigned __int8 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  char v6; // bl

  if ( (unsigned int)PipIsDevNodeDNStarted(a1) )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  v6 = PipCheckForUnsatisfiedDependencies(a1, a2);
  PnpReleaseDependencyRelationsLock();
  return v6;
}
