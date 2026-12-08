/*
 * XREFs of IopGetNumaNodeInformation
 * Callers:
 *     NtQueryInformationFile
 * Callees:
 *     IoGetDeviceNumaNode
 *     IopGetDevicePDO
 *     ObfDereferenceObject
 */

__int64 __fastcall IopGetNumaNodeInformation(PFILE_OBJECT a1, USHORT *a2)
{
  PDEVICE_OBJECT DeviceObject; // rcx
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v5; // rdi
  NTSTATUS DeviceNumaNode; // ebx
  USHORT NodeNumber; // [rsp+30h] [rbp+8h] BYREF

  DeviceObject = a1->DeviceObject;
  NodeNumber = 0;
  DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO((__int64)DeviceObject);
  v5 = DevicePDO;
  if ( !DevicePDO )
  {
    return 3221225486LL;
  }
  DeviceNumaNode = IoGetDeviceNumaNode(DevicePDO, &NodeNumber);
  ObfDereferenceObject(v5);
  if ( DeviceNumaNode >= 0 )
  {
    *a2 = NodeNumber;
  }
  return (unsigned int)DeviceNumaNode;
}
