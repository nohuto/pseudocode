/*
 * XREFs of ?FxPoolFree@@YAXPEAX@Z
 * Callers:
 *     ??1FxAutoString@@QEAA@XZ
 *     ??1FxDevice@@UEAA@XZ
 *     ??1FxDeviceInterface@@QEAA@XZ
 *     ??1FxDeviceText@@QEAA@XZ
 *     ??1FxDriver@@UEAA@XZ
 *     ??1FxIoContext@@UEAA@XZ
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1FxObject@@UEAA@XZ
 *     ??1FxPagedObject@@UEAA@XZ
 *     ??1FxPkgPdo@@UEAA@XZ
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??1FxQueryInterface@@QEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??1FxString@@UEAA@XZ
 *     ??1FxUsbDevice@@MEAA@XZ
 *     ??1FxUsbDeviceStringContext@@UEAA@XZ
 *     ??1FxUsbInterface@@MEAA@XZ
 *     ??1Info@FxIrpPreprocessInfo@@QEAA@XZ
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 *     ??3FxStump@@SAXPEAX@Z
 *     ??_GFxDeviceText@@QEAAPEAXI@Z
 *     ??_GFxRelatedDeviceList@@QEAAPEAXI@Z
 *     ??_GFxRequest@@UEAAPEAXI@Z
 *     ?_IsAffectedByStateSeparationRegistryPolicy@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAE@Z
 *     ?_VerifyStateSeparationRegistryPolicy@FxRegKey@@SAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?AllocateDescriptor@FxUsbDeviceStringContext@@QEAAJPEAU_FX_DRIVER_GLOBALS@@_K@Z
 *     ?AssignForwardProgressPolicy@FxIoQueue@@QEAAJPEAU_WDF_IO_QUEUE_FORWARD_PROGRESS_POLICY@@@Z
 *     ?CleanUpAndDelete@FxUsbInterface@@QEAAXE@Z
 *     ?CleanupEntry@FxCollectionInternal@@QEAAXPEAVFxCollectionEntry@@@Z
 *     ?Clear@FxIoTargetRemoteOpenParams@@QEAAXXZ
 *     ?CreateSymbolicLink@FxDevice@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?DeleteSymbolicLink@FxDevice@@QEAAXXZ
 *     ?Destroy@FxDevice@@QEAAXXZ
 *     ?Dispose@FxIoQueue@@UEAAEXZ
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 *     ?FormatIoRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@EPEAUFxRequestBuffer@@PEA_JPEAVFxFileObject@@@Z
 *     ?FreeThreadTable@FxVerifierLock@@SAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxDuplicateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU2@@Z
 *     ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?IsCompanionRequiredForDevice@FxCompanionLibrary@@QEAAEPEAVFxDevice@@PEAPEBG@Z
 *     ?LoadCompanion@FxCompanionLibrary@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_DEVICE_OBJECT@@PEAUIDeviceCompanionCallbacks@@PEAPEAUIDeviceCompanion@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?PostCreateDeviceInitialize@FxPkgPnp@@QEAAJXZ
 *     ?ProcessDestroy@FxObject@@AEAAXXZ
 *     ?Release@FxObject@@UEAAKPEAXJPEBD@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectConfigDescriptor@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectConfigSingle@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     ?SelectSettingByDescriptor@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_USB_INTERFACE_DESCRIPTOR@@@Z
 *     ?SelectSettingByIndex@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@E@Z
 *     AddEventHooksWdfDeviceCreate
 *     AddEventHooksWdfIoQueueCreate
 *     FxGetDevicePropertyString
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     imp_WdfCollectionRemove
 *     imp_WdfDriverCreate
 *     imp_WdfObjectAllocateContext
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignUnicodeString
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryQueryUnicodeString
 *     LogDriverInfoStream
 *     VfAddContextToHandle
 * Callees:
 *     ?FxPoolRemoveNonPagedAllocateTracker@@YAXPEAUFX_POOL_TRACKER@@@Z
 *     ?FxPoolRemovePagedAllocateTracker@@YAXPEAUFX_POOL_TRACKER@@@Z
 *     memset
 */

void __fastcall FxPoolFree(_QWORD *ptr)
{
  __int64 v1; // rbx
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  if ( !ptr )
  {
    KeBugCheckEx(0x10Du, 4uLL, 0LL, retaddr, 0LL);
  }
  if ( ((unsigned __int16)ptr & 0xFFF) != 0 )
  {
    v1 = *(ptr - 2);
    if ( *(_BYTE *)(*(ptr - 1) + 272LL) )
    {
      if ( (*(_DWORD *)(v1 + 40) & 0xFFFFFEFF) == 1 || (*(_DWORD *)(v1 + 40) & 0xFFFFFEFF) == 5 )
      {
        FxPoolRemovePagedAllocateTracker((FX_POOL_TRACKER *)v1);
      }
      else
      {
        FxPoolRemoveNonPagedAllocateTracker((FX_POOL_TRACKER *)v1);
      }
      memset((void *)v1, 0, *(_QWORD *)(v1 + 32) + 64LL);
    }
    ExFreePoolWithTag((PVOID)v1, 0);
  }
  else
  {
    ExFreePoolWithTag(ptr, 0);
  }
}
