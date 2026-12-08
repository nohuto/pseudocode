/*
 * XREFs of RaInitializeDriver
 * Callers:
 *     StorPortInitialize
 * Callees:
 *     McGenEventRegister_EtwRegister
 *     RaDuplicateUnicodeString
 *     RaidAddPortDriver
 *     StorpRegisterTraceLogging
 */

__int64 __fastcall RaInitializeDriver(__int64 a1, PDRIVER_OBJECT a2, __int64 a3, const UNICODE_STRING *a4)
{
  if ( SharedUserData.QpcBypassEnabled )
  {
    UseQPCTime = 1;
  }
  if ( _InterlockedIncrement(&g_RaidEtwRefCount) == 1 )
  {
    McGenEventRegister_EtwRegister();
    StorpRegisterTraceLogging();
  }
  a2->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverCreateIrp;
  a2->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverCloseIrp;
  a2->MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverIoIrp;
  a2->MajorFunction[4] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverIoIrp;
  a2->MajorFunction[9] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverFlushIrp;
  a2->MajorFunction[16] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverShutdownIrp;
  a2->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverDeviceControlIrp;
  a2->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverScsiIrp;
  a2->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverPnpIrp;
  a2->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverPowerIrp;
  a2->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))RaDriverSystemControlIrp;
  a2->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))RaDriverAddDevice;
  a2->DriverStartIo = 0LL;
  a2->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))RaDriverUnload;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  RaDuplicateUnicodeString((PUNICODE_STRING)(a1 + 40), a4, a3, a2->DeviceObject);
  RaidAddPortDriver(a3, a1);
  return 0LL;
}
