/*
 * XREFs of ZwOpenSymbolicLinkObject
 * Callers:
 *     BiTranslateSymbolicLink
 *     DifZwOpenSymbolicLinkObjectWrapper
 *     ExpTranslateSymbolicLink
 *     IoDeleteSymbolicLink
 *     IoIsValidNameGraftingBuffer
 *     IopProcessSetInterfaceState
 *     IopQueryRegistryKeySystemPath
 *     IopStoreSystemPartitionInformation
 *     PiDrvDbUnregisterNode
 *     SepCleanupLUIDDeviceMapDirectory
 *     SiOpenArcNameObject
 *     SiTranslateSymbolicLink
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenSymbolicLinkObject(
        PHANDLE LinkHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
