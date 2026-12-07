/*
 * XREFs of ?FxLibraryCleanup@@YAXXZ
 * Callers:
 *     DriverEntry
 *     DriverUnload
 * Callees:
 *     <none>
 */

void FxLibraryCleanup(void)
{
  if ( FxLibraryGlobals.LibraryDeviceObject )
  {
    IoDeleteDevice(FxLibraryGlobals.LibraryDeviceObject);
    FxLibraryGlobals.LibraryDeviceObject = 0LL;
  }
  if ( FxLibraryGlobals.CompanionLibrary )
  {
    ExFreePoolWithTag(FxLibraryGlobals.CompanionLibrary, 0);
    FxLibraryGlobals.CompanionLibrary = 0LL;
  }
}
