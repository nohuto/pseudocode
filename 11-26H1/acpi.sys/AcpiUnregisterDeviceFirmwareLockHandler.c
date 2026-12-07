/*
 * XREFs of AcpiUnregisterDeviceFirmwareLockHandler
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     DereferenceDeviceFirmwareLockHandlerEntry
 *     FindDeviceFirmwareLockHandlerEntry
 */

__int64 __fastcall AcpiUnregisterDeviceFirmwareLockHandler(int a1, __int64 a2)
{
  __int64 DeviceFirmwareLockHandlerEntry; // rax

  DeviceFirmwareLockHandlerEntry = FindDeviceFirmwareLockHandlerEntry(a1, a2, 0LL);
  if ( !DeviceFirmwareLockHandlerEntry )
  {
    return 3221226021LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(DeviceFirmwareLockHandlerEntry + 64));
  DereferenceDeviceFirmwareLockHandlerEntry((PVOID **)DeviceFirmwareLockHandlerEntry, 1);
  return 0LL;
}
