/*
 * XREFs of IoInvalidateDeviceRelations
 * Callers:
 *     IopPnPDispatch
 *     PiProfileUpdateDeviceTreeCallback
 *     PiSwCloseDevice
 *     PiSwGetChildPdo
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessParentStartIrp
 *     PiSwProcessRemove
 * Callees:
 *     Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage
 *     IoAddTriageDumpDataBlock
 *     IopQueueInvalidateBusRelationsRequest
 *     KeBugCheckEx
 *     PnpRequestDeviceAction
 */

void __stdcall IoInvalidateDeviceRelations(PDEVICE_OBJECT DeviceObject, DEVICE_RELATION_TYPE Type)
{
  _DWORD *DeviceNode; // rax
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v7; // rcx
  unsigned __int16 *v8; // rdi
  _WORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx

  if ( !DeviceObject )
  {
    goto LABEL_11;
  }
  DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)DeviceObject, (PVOID)DeviceObject->Size);
    DriverObject = DeviceObject->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
      p_DriverName = &DeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
        IoAddTriageDumpDataBlock(
          (__int64)DeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)DeviceObject->DriverObject->DriverName.Length);
      }
    }
    v7 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode;
    if ( v7 )
    {
      v8 = (unsigned __int16 *)(v7 + 40);
      IoAddTriageDumpDataBlock((__int64)v7, (PVOID)0x388);
      if ( *v8 )
      {
        IoAddTriageDumpDataBlock((__int64)v8, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v8 + 1), (PVOID)*v8);
      }
      v9 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v9 )
      {
        IoAddTriageDumpDataBlock((__int64)v9, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28));
      }
      v10 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v10 && *(_WORD *)(v10 + 56) )
      {
        IoAddTriageDumpDataBlock(v10 + 56, (PVOID)2);
        v11 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v11 + 64), (PVOID)*(unsigned __int16 *)(v11 + 56));
      }
    }
LABEL_11:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, 0LL, 0LL);
  }
  switch ( Type )
  {
    case BusRelations:
      goto LABEL_10;
    case EjectionRelations:
    case PowerRelations:
      goto LABEL_12;
    case SingleBusRelations:
LABEL_10:
      Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage();
      IopQueueInvalidateBusRelationsRequest(DeviceObject, Type);
      return;
    case TransportRelations:
LABEL_12:
      PnpRequestDeviceAction(DeviceObject, 0LL, 0LL, 0LL);
      break;
  }
}
