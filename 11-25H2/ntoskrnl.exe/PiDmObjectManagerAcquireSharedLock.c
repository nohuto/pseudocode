/*
 * XREFs of PiDmObjectManagerAcquireSharedLock
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmEnumObjectsWithCallback
 *     PiDqQueryAppendActionEntry
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ExAcquireResourceSharedLite
 */

BOOLEAN __fastcall PiDmObjectManagerAcquireSharedLock(_ERESOURCE *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceSharedLite(a1, 1u);
}
