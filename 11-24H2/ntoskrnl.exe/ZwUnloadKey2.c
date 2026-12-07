/*
 * XREFs of ZwUnloadKey2
 * Callers:
 *     BiUnloadHiveByName
 *     PiDrvDbLoadHive
 *     PiDrvDbUnloadHive
 *     PipUnloadEarlyLaunchDrivers
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpUnloadDifferencingHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnloadKey2(POBJECT_ATTRIBUTES TargetKey, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
