/*
 * XREFs of ACPIGetCmosInterface
 * Callers:
 *     OSInitializeCallbacks
 * Callees:
 *     ACPIInitReferenceDeviceExtension
 *     CmosGetInterface
 */

__int64 ACPIGetCmosInterface()
{
  KIRQL v0; // al
  ULONG_PTR v1; // rbx
  __int64 v2; // rdx
  KIRQL v3; // dl
  KIRQL v4; // al

  v0 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v1 = RootDeviceExtension;
  LOBYTE(v2) = v0;
  ACPIInitReferenceDeviceExtension(RootDeviceExtension, v2);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v3);
  LODWORD(v1) = CmosGetInterface(*(PDEVICE_OBJECT *)(v1 + 768));
  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  --*(_DWORD *)(RootDeviceExtension + 732);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
  return (unsigned int)v1;
}
