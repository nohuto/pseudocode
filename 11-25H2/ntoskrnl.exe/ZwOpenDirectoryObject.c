/*
 * XREFs of ZwOpenDirectoryObject
 * Callers:
 *     BcdEnumerateDisks
 *     BiGetNtPartitionPath
 *     CmGetSystemDriverList
 *     DifZwOpenDirectoryObjectWrapper
 *     ExpFindArcName
 *     IopGetLegacyVetoListDrivers
 *     ObCreateSiloRootDirectory
 *     ObpInitializeRootNamespace
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbRegisterNode
 *     PiDrvDbUnregisterNode
 *     SepCleanupLUIDDeviceMapDirectory
 *     SiGetEfiSystemDevice
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenDirectoryObject(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
