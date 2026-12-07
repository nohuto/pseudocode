/*
 * XREFs of PiPagePathSetState
 * Callers:
 *     CmpVolumeContextCleanup
 *     CmpVolumeContextSendDeviceUsageNotification
 *     MiCreatePagingFile
 *     MiDeletePagefile
 *     PpPagePathAssign
 * Callees:
 *     IofCallDriver
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetRelatedDeviceObject
 *     IoGetRelatedTargetDevice
 *     IoQueueThreadIrp
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpIrpAllocateDeviceUsageNotification
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiPagePathSetState(struct _FILE_OBJECT *Object, char a2)
{
  IRP *DeviceUsageNotification; // rax
  IRP *v5; // rbx
  NTSTATUS v7; // ebx
  void *DeviceAttachmentBaseRefWithTag; // rax
  void *v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h]
  char v15; // [rsp+3Ch] [rbp-34h]
  struct _FILE_OBJECT *v16; // [rsp+40h] [rbp-30h]
  NTSTATUS v17; // [rsp+48h] [rbp-28h]
  _BYTE Objecta[24]; // [rsp+58h] [rbp-18h] BYREF
  PVOID v19; // [rsp+80h] [rbp+10h] BYREF

  memset_0(&DeviceObject, 0, 0x40uLL);
  v19 = 0LL;
  PsReferenceSiloContext(Object);
  DeviceObject = IoGetRelatedDeviceObject(Object);
  v14 = 1;
  v15 = a2;
  v16 = Object;
  DeviceUsageNotification = PpIrpAllocateDeviceUsageNotification((__int64)&DeviceObject);
  v5 = DeviceUsageNotification;
  if ( DeviceUsageNotification )
  {
    IoQueueThreadIrp(DeviceUsageNotification);
    PpDevNodeLockTree(1);
    v7 = IofCallDriver(DeviceObject, v5);
    if ( v7 == STATUS_PENDING )
    {
      KeWaitForSingleObject(Objecta, Executive, 0, 0, 0LL);
      v7 = v17;
    }
    if ( v7 >= 0 && (int)IoGetRelatedTargetDevice(Object, &v19) >= 0 )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag((__int64)v19, 0x64446F50u);
      v9 = DeviceAttachmentBaseRefWithTag;
      if ( DeviceAttachmentBaseRefWithTag )
      {
        v10 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL);
        if ( v10 )
        {
          v11 = *(_DWORD *)(v10 + 768);
          if ( a2 )
          {
            v12 = v11 + 1;
          }
          else
          {
            v12 = v11 - 1;
          }
          *(_DWORD *)(v10 + 768) = v12;
        }
      }
      ObfDereferenceObjectWithTag(v9, 'dDoP');
      ObfDereferenceObject(v19);
    }
    PpDevNodeUnlockTree(1);
    return (unsigned int)v7;
  }
  else
  {
    ObfDereferenceObject(Object);
    return 3221225495LL;
  }
}
