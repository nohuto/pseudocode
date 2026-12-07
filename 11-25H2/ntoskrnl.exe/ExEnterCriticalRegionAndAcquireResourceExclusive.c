/*
 * XREFs of ExEnterCriticalRegionAndAcquireResourceExclusive
 * Callers:
 *     DifExEnterCriticalRegionAndAcquireResourceExclusiveWrapper
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

PVOID __stdcall ExEnterCriticalRegionAndAcquireResourceExclusive(PERESOURCE Resource)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(Resource, 1u);
  return KeGetCurrentThread()->WaitBlock[2].SparePtr;
}
