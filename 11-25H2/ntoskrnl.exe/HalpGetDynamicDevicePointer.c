/*
 * XREFs of HalpGetDynamicDevicePointer
 * Callers:
 *     HalpArmAcpiWakeAlarm
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpSetAcpiRealTimeClock
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall HalpGetDynamicDevicePointer(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  PVOID v4; // rdi

  v2 = 0;
  if ( !HalpDynamicDevicesReady )
  {
    return 3221226645LL;
  }
  KeWaitForSingleObject(&HalpDynamicDeviceInterfaceLock, WrExecutive, 0, 0, 0LL);
  v4 = HalpDynamicDevices;
  if ( HalpDynamicDevices )
  {
    PsReferenceSiloContext(HalpDynamicDevices);
    *a2 = v4;
  }
  else
  {
    v2 = -1073741275;
  }
  KeSetEvent(&HalpDynamicDeviceInterfaceLock, 0, 0);
  return v2;
}
