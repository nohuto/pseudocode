/*
 * XREFs of ACPIRootIrpRemoveDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitializeKernelTableHandler
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpRemoveDevice(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  unsigned __int8 MinorFunction; // bp
  char *IrpText; // rax
  const char *v7; // r8
  const char *v8; // r10
  char v9; // r11
  void *v10; // rcx
  void *v11; // rcx
  KIRQL v12; // al
  _DEVICE_OBJECT *v13; // rsi

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  *(_DWORD *)(DeviceExtension + 368) = 4;
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(*(_QWORD *)(DeviceExtension + 8), MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x17u,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      (char)a2,
      IrpText,
      v9,
      DeviceExtension,
      v8,
      v7);
  }
  if ( IoWMIRegistrationControl(DeviceObject, 2u) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xBu,
      (LPGUID)&WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids);
  }
  ACPIInitializeKernelTableHandler(0, (__int64)DeviceObject->DriverObject);
  v10 = *(void **)(DeviceExtension + 672);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  v11 = *(void **)(DeviceExtension + 680);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  v12 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  DeviceObject->DeviceExtension = 0LL;
  v13 = *(_DEVICE_OBJECT **)(DeviceExtension + 776);
  *(_QWORD *)(DeviceExtension + 776) = 0LL;
  *(_QWORD *)(DeviceExtension + 784) = 0LL;
  *(_QWORD *)(DeviceExtension + 768) = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFFFFFFFFFC00uLL);
  _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 8uLL);
  _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 4uLL);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
  if ( (*(_BYTE *)(DeviceExtension + 8) & 0x10) != 0 )
  {
    if ( NotificationEntry )
    {
      IoUnregisterPlugPlayNotification(NotificationEntry);
      NotificationEntry = 0LL;
    }
    if ( qword_14008B830 )
    {
      IoUnregisterPlugPlayNotification(qword_14008B830);
      qword_14008B830 = 0LL;
    }
  }
  ACPIInitDereferenceDeviceExtensionUnlocked(DeviceExtension);
  IoDetachDevice(v13);
  IoDeleteDevice(DeviceObject);
  return 0LL;
}
