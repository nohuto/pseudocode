/*
 * XREFs of DriverEntry @ 0x14002C260
 * Callers:
 *     GsDriverEntry @ 0x14002C010 (GsDriverEntry.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     McGenEventRegister_EtwRegister @ 0x14000A360 (McGenEventRegister_EtwRegister.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x140022430 (-PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140022988 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002C078 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 *     wil_InitializeFeatureStaging @ 0x14002C618 (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 (__fastcall *v5)(struct _DEVICE_OBJECT *, struct _IRP *); // rdx
  int GlobalSettings; // ebx
  __int64 v7; // rdi
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-38h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp+8h] BYREF

  DeviceObject = 0LL;
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  wil_InitializeFeatureStaging();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  McGenEventRegister_EtwRegister();
  memset64(DriverObject->MajorFunction, (unsigned __int64)PmGlobalDispatch, 0x1CuLL);
  DriverObject->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)PmAddDevice;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)PmUnload;
  memset64(&PmControlDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PmControlDispatch = (__int64)PmCreate;
  qword_14001A350 = (__int64)PmControlDeviceControl;
  qword_14001A2F0 = (__int64)PmCleanup;
  qword_14001A370 = (__int64)PmCleanup;
  memset64(&PmFilterDispatch, (unsigned __int64)PmPassThrough, 0x1CuLL);
  qword_14001A3D8 = (__int64)PmRead;
  qword_14001A3E0 = (__int64)PmWrite;
  qword_14001A408 = (__int64)PmIo;
  IsEnabledDeviceUsageNoInline = Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline();
  v5 = PmFilterDeviceControlLegacy;
  if ( IsEnabledDeviceUsageNoInline )
    v5 = PmFilterDeviceControl;
  memset64(&PartitionDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  qword_14001A430 = (__int64)v5;
  qword_14001A218 = (__int64)PartitionIo;
  qword_14001A438 = (__int64)PmFilterInternalDeviceControl;
  qword_14001A220 = (__int64)PartitionWrite;
  qword_14001A470 = (__int64)PmPower;
  PartitionDispatch = (__int64)PmCreate;
  qword_14001A478 = (__int64)PmSystemControl;
  qword_14001A210 = (__int64)PmCleanup;
  qword_14001A498 = (__int64)PmPnp;
  qword_14001A270 = (__int64)PartitionDeviceControl;
  qword_14001A290 = (__int64)PmCleanup;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PartmgrControl");
  GlobalSettings = IoCreateDevice(DriverObject, 0x1B8u, &DestinationString, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( GlobalSettings < 0 )
    goto LABEL_9;
  PmControlObject = DeviceObject;
  v7 = *((_QWORD *)DeviceObject + 8);
  memset((void *)(v7 + 16), 0, 0x1A8uLL);
  *(_QWORD *)v7 = &PmControlDispatch;
  *(_QWORD *)(v7 + 8) = DriverObject;
  KeInitializeMutex((PRKMUTEX)(v7 + 16), 0);
  *(_QWORD *)(v7 + 80) = v7 + 72;
  *(_QWORD *)(v7 + 72) = v7 + 72;
  *(_QWORD *)(v7 + 96) = v7 + 88;
  *(_QWORD *)(v7 + 88) = v7 + 88;
  KeInitializeMutex((PRKMUTEX)(v7 + 104), 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v7 + 200),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableSignatureCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v7);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v7 + 304),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableGuidCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v7);
  GlobalSettings = RtlDuplicateUnicodeString(1u, RegistryPath, (PUNICODE_STRING)(v7 + 416));
  if ( GlobalSettings < 0
    || (GlobalSettings = PmQueryGlobalSettings((struct _CONTROL_EXTENSION *)v7), GlobalSettings < 0)
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PartmgrControl"),
        GlobalSettings = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        GlobalSettings < 0)
    || (GlobalSettings = IoRegisterPlugPlayNotification(
                           EventCategoryDeviceInterfaceChange,
                           1u,
                           &VOLMGR_VOLUME_MANAGER_GUID,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PmVolumeManagerNotification,
                           (PVOID)v7,
                           (PVOID *)(v7 + 408)),
        GlobalSettings < 0) )
  {
LABEL_9:
    PmUnload(DriverObject);
  }
  else
  {
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)PmDriverReinitialization, 0LL);
  }
  return GlobalSettings;
}
