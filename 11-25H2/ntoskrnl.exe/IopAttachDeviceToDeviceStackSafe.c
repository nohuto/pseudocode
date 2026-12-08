/*
 * XREFs of IopAttachDeviceToDeviceStackSafe
 * Callers:
 *     IoAttachDeviceByPointer
 *     IoAttachDeviceToDeviceStack
 *     IoAttachDeviceToDeviceStackSafe
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDevice
 *     IoGetDiskDeviceObject
 *     IopGetDeviceAttachmentBase
 *     IopIsKnownGoodLegacyFsFilter
 *     IovAttachDeviceToDeviceStack
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     McTemplateK0hzr0_EtwWriteTransfer
 *     McTemplateK0hzr0hzr2_EtwWriteTransfer
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObQueryNameString
 *     PnpCheckForWaitingReportedDevice
 */

PDEVICE_OBJECT __fastcall IopAttachDeviceToDeviceStackSafe(
        PDEVICE_OBJECT a1,
        struct _DEVICE_OBJECT *a2,
        PDEVICE_OBJECT *a3)
{
  bool v4; // r15
  bool v5; // si
  PDEVICE_OBJECT AttachedDevice; // rdi
  char v9; // r12
  struct _DEVICE_OBJECT *v10; // r13
  unsigned __int64 DeviceType; // rcx
  __int64 v12; // rax
  int v13; // ecx
  int v14; // edx
  PDEVICE_OBJECT v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // r8d
  struct _DRIVER_OBJECT *DriverObject; // rax
  _OBJECT_NAME_INFORMATION *p_ObjectNameInfo; // rsi
  _OBJECT_NAME_INFORMATION *v23; // r15
  unsigned __int16 v24; // r9
  PDEVICE_OBJECT v25; // r13
  NTSTATUS v26; // r12d
  _OBJECT_NAME_INFORMATION *Pool2; // rax
  unsigned __int16 v28; // dx
  bool v29; // [rsp+40h] [rbp-B8h]
  bool v30; // [rsp+41h] [rbp-B7h]
  KIRQL OldIrql; // [rsp+42h] [rbp-B6h]
  KIRQL OldIrqla[2]; // [rsp+42h] [rbp-B6h]
  ULONG Length; // [rsp+44h] [rbp-B4h] BYREF
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+48h] [rbp-B0h] BYREF
  _QWORD v35[2]; // [rsp+50h] [rbp-A8h] BYREF
  struct _DEVICE_OBJECT *DeviceAttachmentBase; // [rsp+60h] [rbp-98h]
  struct _DEVICE_OBJECT *v37; // [rsp+68h] [rbp-90h]
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+70h] [rbp-88h] BYREF

  v4 = 0;
  DiskDeviceObject = (PDEVICE_OBJECT)a1->DeviceObjectExtension;
  v5 = 0;
  v29 = 0;
  v30 = 0;
  v37 = a2;
  OldIrql = KeAcquireQueuedSpinLock(0xAuLL);
  if ( (MmVerifierData & 0x10) != 0 )
  {
    IovAttachDeviceToDeviceStack((unsigned int)MmVerifierData, (__int64)a2);
  }
  AttachedDevice = IoGetAttachedDevice(a2);
  v9 = 0;
  DeviceAttachmentBase = (struct _DEVICE_OBJECT *)IopGetDeviceAttachmentBase(a2);
  v10 = DeviceAttachmentBase;
  DeviceType = DeviceAttachmentBase->DeviceType;
  if ( (unsigned int)DeviceType <= 0x35 )
  {
    v12 = 0x20000100100108LL;
    if ( _bittest64(&v12, DeviceType) )
    {
      v13 = DeviceAttachmentBase->Flags & 0x10000000;
      v4 = v13 != 0;
      v14 = DeviceAttachmentBase->DeviceObjectExtension->ExtensionFlags & 0x2000;
      v29 = v13 != 0;
      v5 = v14 != 0;
      v30 = v14 != 0;
      if ( IopBlockLegacyFsFilters || v13 || v14 )
      {
        v9 = 1;
        if ( IopIsKnownGoodLegacyFsFilter((const void **)&a1->DriverObject->DriverName) )
        {
          v9 = 0;
        }
        else
        {
          ObfReferenceObjectWithTag(DeviceAttachmentBase, 'tlfD');
        }
        v30 = v5;
        v29 = v4;
      }
    }
  }
  if ( (AttachedDevice->Flags & 0x80u) != 0
    || (AttachedDevice->DeviceObjectExtension->ExtensionFlags & 0xF) != 0
    || AttachedDevice->StackSize >= 0x7Du
    || v9 )
  {
    AttachedDevice = 0LL;
    if ( a3 )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    if ( a3 )
    {
      *a3 = AttachedDevice;
    }
    a1->StackSize = AttachedDevice->StackSize + 1;
    a1->AlignmentRequirement = AttachedDevice->AlignmentRequirement;
    a1->SectorSize = AttachedDevice->SectorSize;
    if ( (AttachedDevice->DeviceObjectExtension->ExtensionFlags & 0x10) != 0 )
    {
      a1->DeviceObjectExtension->ExtensionFlags |= 0x10u;
    }
    if ( (AttachedDevice->Flags & 0x8000000) != 0 )
    {
      a1->Flags |= 0x8000000u;
    }
    _InterlockedExchange64((volatile __int64 *)&AttachedDevice->AttachedDevice, (__int64)a1);
    v15 = DiskDeviceObject;
    ++AttachedDevice->Spare1;
    *(_QWORD *)&v15->Flags = AttachedDevice;
    PnpCheckForWaitingReportedDevice(v10);
  }
  KeReleaseQueuedSpinLock(0xAuLL, OldIrql);
  if ( v9 )
  {
    if ( IopBlockLegacyFsFilters )
    {
      if ( (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
      {
        McTemplateK0hzr0_EtwWriteTransfer(
          v17,
          v16,
          0LL,
          a1->DriverObject->DriverName.Length >> 1,
          (__int64)a1->DriverObject->DriverName.Buffer);
      }
    }
    else if ( v4 && (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0
           || v5 && (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
    {
      DriverObject = a1->DriverObject;
      p_ObjectNameInfo = &ObjectNameInfo;
      v35[0] = 1835034LL;
      v23 = (_OBJECT_NAME_INFORMATION *)v35;
      v24 = DriverObject->DriverName.Length >> 1;
      DiskDeviceObject = 0LL;
      *(_WORD *)OldIrqla = v24;
      v35[1] = L"(Unavailable)";
      Length = 64;
      if ( KeGetCurrentIrql() < 2u )
      {
        if ( IoGetDiskDeviceObject(v10, &DiskDeviceObject) >= 0 )
        {
          v25 = DiskDeviceObject;
          v26 = ObQueryNameString(DiskDeviceObject, &ObjectNameInfo, Length, &Length);
          if ( v26 == STATUS_INFO_LENGTH_MISMATCH )
          {
            Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'nOoI');
            p_ObjectNameInfo = Pool2;
            if ( Pool2 )
            {
              v26 = ObQueryNameString(v25, Pool2, Length, &Length);
            }
            else
            {
              v26 = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
          ObfDereferenceObjectWithTag(v25, 'tlfD');
          v10 = DeviceAttachmentBase;
          if ( v26 >= 0 )
          {
            v23 = p_ObjectNameInfo;
          }
        }
        v24 = *(_WORD *)OldIrqla;
      }
      v28 = v23->Name.Length >> 1;
      if ( v29 )
      {
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
        {
          McTemplateK0hzr0hzr2_EtwWriteTransfer(
            (__int64)a1->DriverObject,
            (const EVENT_DESCRIPTOR *)IoMgr_LegacyFsFilterBlockedOnScm,
            (const GUID *)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink,
            v24,
            (__int64)a1->DriverObject->DriverName.Buffer,
            v28,
            (__int64)v23->Name.Buffer);
        }
      }
      else if ( v30 && (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
      {
        McTemplateK0hzr0hzr2_EtwWriteTransfer(
          (__int64)a1->DriverObject,
          (const EVENT_DESCRIPTOR *)IoMgr_LegacyFsFilterAttachDisallowed,
          (const GUID *)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink,
          v24,
          (__int64)a1->DriverObject->DriverName.Buffer,
          v28,
          (__int64)v23->Name.Buffer);
      }
      if ( p_ObjectNameInfo && p_ObjectNameInfo != &ObjectNameInfo )
      {
        ExFreePoolWithTag(p_ObjectNameInfo, 0);
      }
    }
    ObfDereferenceObjectWithTag(v10, 'tlfD');
  }
  v18 = v37->DeviceType;
  if ( v18 <= 0x14 )
  {
    v19 = 1048840;
    if ( _bittest(&v19, v18) )
    {
      if ( FltMgrCallbacks )
      {
        guard_dispatch_icall_no_overrides((__int64)a1);
      }
    }
  }
  return AttachedDevice;
}
