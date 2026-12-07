/*
 * XREFs of AcpiInitializeInterfaces
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void (__fastcall *AcpiInitializeInterfaces())(__int64 a1)
{
  void (__fastcall *result)(__int64); // rax

  off_140088DB8 = (__int64 (__fastcall *)())AcpiNullReference;
  off_140088DC0 = ACPIVectorConnect;
  off_140088DC8 = ACPIVectorDisconnect;
  off_140088DD0[0] = (__int64 (__fastcall *)())ACPIVectorEnable;
  off_140088DD8[0] = (__int64 (__fastcall *)())ACPIVectorDisable;
  off_140088DE0[0] = (__int64 (__fastcall *)())ACPIVectorClear;
  off_140088DE8[0] = (__int64 (__fastcall *)())ACPIRegisterForDeviceNotifications;
  off_140088DF0 = (__int64 (__fastcall *)())ACPIUnregisterForDeviceNotifications;
  off_140088D60 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64))ACPIVectorConnect2;
  off_140088D68 = ACPIVectorDisconnect2;
  off_140088D70[0] = (__int64 (__fastcall *)())ACPIVectorEnable2;
  off_140088D78[0] = (__int64 (__fastcall *)())ACPIVectorDisable2;
  off_140088D80[0] = (__int64 (__fastcall *)())ACPIVectorClear2;
  off_140088D88[0] = (__int64 (__fastcall *)())ACPIRegisterForDeviceNotifications2;
  off_140088D90 = (__int64 (__fastcall *)())ACPIUnregisterForDeviceNotifications2;
  off_140088D10[0] = (__int64 (__fastcall *)())AcpiSetD3ColdSupport;
  off_140088D18[0] = (__int64 (__fastcall *)())AcpiGetIdleWakeInfo;
  off_140088D20[0] = (__int64 (__fastcall *)())AcpiGetD3ColdCapability;
  off_140088D28[0] = (__int64 (__fastcall *)())AcpiGetBusDriverD3ColdSupport;
  off_140088D30 = (__int64 (__fastcall *)())AcpiGetLastTransitionStatus;
  off_140088E70 = (__int64 (__fastcall *)())ACPIGetPnpLocationString;
  off_140088E60 = (__int64 (__fastcall *)())ACPIReferencePnpLocationInterface;
  off_140088E68 = (__int64 (__fastcall *)(PVOID))ACPIDereferencePnpLocationInterface;
  off_140088C60 = (__int64 (__fastcall *)())AcpiDeviceResetReference;
  off_140088C68 = (__int64 (__fastcall *)(PVOID))AcpiDeviceResetDereference;
  off_140088C70 = (__int64 (__fastcall *)())AcpiDeviceReset;
  off_140088C88 = (__int64 (__fastcall *)())AcpiQueryBusSpecificResetInfo;
  off_140088C90 = (__int64 (__fastcall *)(int, int, int, int, __int64))AcpiDeviceBusSpecificReset;
  off_140088C98 = (__int64 (__fastcall *)())AcpiGetDeviceResetStatus;
  off_140088E10[0] = (__int64 (__fastcall *)())ACPIReferenceIommuBusInterface;
  off_140088E18 = (__int64 (__fastcall *)())ACPIDereferenceIommuBusInterface;
  off_140088E38[0] = (__int64 (__fastcall *)())ACPIIommuGetDeviceProperties;
  off_140088E40 = (__int64 (__fastcall *)())ACPIIommuGetDeviceId;
  off_140087590[0] = (__int64 (__fastcall *)())ACPIInterfaceReferenceDeviceExtension;
  off_140087598[0] = (__int64 (__fastcall *)())ACPIInterfaceDereferenceDeviceExtension;
  result = ACPIBusReenumerateSelf;
  off_1400875A0 = (__int64 (__fastcall *)())ACPIBusReenumerateSelf;
  off_140088DB0[0] = (__int64 (__fastcall *)())AcpiNullReference;
  off_140088D58 = (__int64 (__fastcall *)())AcpiNullReference;
  off_140088D50[0] = (__int64 (__fastcall *)())AcpiNullReference;
  off_140088D00[0] = (__int64 (__fastcall *)())AcpiNullReference;
  off_140088D08[0] = (__int64 (__fastcall *)())AcpiNullReference;
  return result;
}
