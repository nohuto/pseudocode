/*
 * XREFs of ZwCreateSymbolicLinkObject
 * Callers:
 *     CmpInitializeDriverStores
 *     DifZwCreateSymbolicLinkObjectWrapper
 *     IoCreateUnprotectedSymbolicLink
 *     IopProcessSetInterfaceState
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 *     PiCreateDriverDataDirectoryRoot
 *     PiDrvDbRegisterNode
 *     PspSiloInitializeSystemRootSymlink
 *     SeGetTokenDeviceMap
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateSymbolicLinkObject(
        PHANDLE LinkHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PCUNICODE_STRING LinkTarget)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
